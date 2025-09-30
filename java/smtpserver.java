import java.io.*;
import java.net.ServerSocket;
import java.net.Socket;

public class smtpserver {
    public static void main(String[] args) {
        int port = 2525; // Custom SMTP test port

        try (ServerSocket serverSocket = new ServerSocket(port)) {
            System.out.println("SMTP Server started on port " + port);

            while (true) {
                Socket clientSocket = serverSocket.accept();
                System.out.println("\nClient connected: " + clientSocket.getInetAddress());

                try (
                    BufferedReader in = new BufferedReader(new InputStreamReader(clientSocket.getInputStream()));
                    BufferedWriter out = new BufferedWriter(new OutputStreamWriter(clientSocket.getOutputStream()))
                ) {
                    // Greeting
                    send(out, "220 BBN-UNIX.ARPA Simple Mail Transfer Service Ready");

                    String line;
                    boolean dataMode = false;

                    while ((line = in.readLine()) != null) {
                        System.out.println("S: " + line);

                        if (dataMode) {
                            if (line.equals(".")) {
                                send(out, "250 OK");
                                dataMode = false;
                            }
                            continue;
                        }

                        if (line.startsWith("HELO")) {
                            send(out, "250 BBN-UNIX.ARPA");
                        } else if (line.startsWith("MAIL FROM")) {
                            send(out, "250 OK");
                        } else if (line.startsWith("RCPT TO:<Jones")) {
                            send(out, "250 OK");
                        } else if (line.startsWith("RCPT TO:<Green")) {
                            send(out, "550 No such user here");
                        } else if (line.startsWith("RCPT TO:<Brown")) {
                            send(out, "250 OK");
                        } else if (line.equals("DATA")) {
                            send(out, "354 Start mail input; end with <CRLF>.<CRLF>");
                            dataMode = true;
                        } else if (line.equals("QUIT")) {
                            send(out, "221 BBN-UNIX.ARPA Service closing transmission channel");
                            break;
                        } else {
                            send(out, "500 Command not recognized");
                        }
                    }
                }

                clientSocket.close();
                System.out.println("Client disconnected.");
            }
        } catch (IOException e) {
            e.printStackTrace();
        }
    }

    private static void send(BufferedWriter out, String response) throws IOException {
        System.out.println("R: " + response);
        out.write(response + "\r\n");
        out.flush();
    }
}
