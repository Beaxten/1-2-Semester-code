import java.io.*;
import java.net.*;
import java.util.Scanner;

public class fileclient {
    public static void main(String args[]) throws IOException {

        Socket socket = new Socket("localhost", 9090);

        PrintWriter out = new PrintWriter(socket.getOutputStream(), true);
        BufferedReader in = new BufferedReader(new InputStreamReader(socket.getInputStream()));

        Scanner clientsend = new Scanner(System.in);

        String bool;
        do {
            String response = in.readLine();
            System.out.print(response);

            String se = clientsend.nextLine();
            out.println(se);

            bool = in.readLine();
            String listdirectry;

            if (bool.equalsIgnoreCase("true")) {
                listdirectry = in.readLine(); // for else exception
                System.out.println(listdirectry);
            } else {
                while ((listdirectry = in.readLine()) != null && !listdirectry.equals("quite")) {
                    System.out.println(listdirectry);
                }
            }

        } while (bool.equalsIgnoreCase("true"));

        String response1 = in.readLine();
        System.out.print(response1);

        String se1 = clientsend.nextLine();
        out.println(se1);

        String response12;
        while ((response12 = in.readLine()) != null) {
            System.out.println(response12);
        }

        // }

        socket.close();
    }
}