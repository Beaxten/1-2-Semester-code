import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.OutputStreamWriter;
import java.net.Socket;

public class smtpclient {
    public static void main(String[] args) {
        String smtpServer = "localhost";
        int port = 2525; 

        try (Socket socket = new Socket(smtpServer, port);
             BufferedReader in = new BufferedReader(new InputStreamReader(socket.getInputStream()));
             BufferedWriter out = new BufferedWriter(new OutputStreamWriter(socket.getOutputStream()))) {

            
            System.out.println("R: " + in.readLine());

           
            send(out, in, "HELO USC-ISIF.ARPA");
            send(out, in, "MAIL FROM:<Smith@USC-ISIF.ARPA>");
            send(out, in, "RCPT TO:<Jones@BBN-UNIX.ARPA>");
            send(out, in, "RCPT TO:<Green@BBN-UNIX.ARPA>");
            send(out, in, "RCPT TO:<Brown@BBN-UNIX.ARPA>");

            
            send(out, in, "DATA");
            sendData(out, in, "Blah blah blah...\r\n...etc. etc. etc.\r\n.");

            
            send(out, in, "QUIT");

        } catch (IOException e) {
            e.printStackTrace();
        }
    }

    private static void send(BufferedWriter out, BufferedReader in, String command) throws IOException {
        System.out.println("S: " + command);
        out.write(command + "\r\n");
        out.flush();
        String response = in.readLine();
        System.out.println("R: " + response);
    }

    private static void sendData(BufferedWriter out, BufferedReader in, String data) throws IOException {
        System.out.println("S: [DATA]");
        out.write(data + "\r\n");
        out.flush();
        String response = in.readLine();
        System.out.println("R: " + response);
    }
}
