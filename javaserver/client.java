
package javaserver;

import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.PrintWriter;
import java.net.Socket;
import java.util.Scanner;


public class client {

    public void sender(Socket socket) throws IOException {
        PrintWriter out = new PrintWriter(socket.getOutputStream(), true);
        System.out.print("Enter message: ");
        Scanner clientsend = new Scanner(System.in);
        String me = clientsend.nextLine();
        out.println(me);
    }

    public void receiver(Socket socket) throws IOException {
        BufferedReader in = new BufferedReader(new InputStreamReader(socket.getInputStream()));
        String response = in.readLine();
        System.out.println("Server says: " + response); 
    }

    public static void main(String[] args) throws IOException {
        Socket socket = new Socket("localhost", 9080);

        client c = new client();

       
        c.sender(socket);
        c.receiver(socket);

        socket.close();
    }
}
