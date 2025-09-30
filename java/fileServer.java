import java.io.*;
import java.net.*;
import java.util.Scanner;

public class fileServer {
    public static void main(String[] args) throws IOException {

        ServerSocket serverSocket = new ServerSocket(9090);
        System.out.println("Server is running and waiting for client connection...");

        Socket clientSocket = serverSocket.accept();
        System.out.println("Client connected!");

        PrintWriter out = new PrintWriter(clientSocket.getOutputStream(), true);
        BufferedReader in = new BufferedReader(new InputStreamReader(clientSocket.getInputStream()));

        boolean b;
        String path;
        do {
            out.println("Enter path directory: ");
            path = in.readLine();

            b = false;
            File dir = new File(path);
            if (dir.exists() && dir.isDirectory()) {
                out.println(Boolean.toString(b));

                File[] file_array = dir.listFiles();

                for (File fileloop : file_array) {
                    if (fileloop.isFile()) {
                        out.println(fileloop.getName());
                    }
                }
            } else {
                b = true;
                out.println(Boolean.toString(b));
                out.println("invalid input or current path is not folder..");

            }

        } while (b);

        out.println("quite");

        out.println("Enter file name (with extension):");
        String filename = in.readLine();

        System.out.println("Client requested file: " + filename);

        File myfile = new File(path + "\\" + filename);

        try {
            Scanner s = new Scanner(myfile);
            while (s.hasNextLine()) {
                out.println(s.nextLine());
            }
            s.close();

        } catch (IOException e) {
            e.printStackTrace();
            out.println("File not found.");
        }

        System.out.println("Done.");
        clientSocket.close();
        serverSocket.close();
    }
}
