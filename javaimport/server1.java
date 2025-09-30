import java.net.ServerSocket;
import java.net.Socket;
import java.io.IOException;

import javaserver.*;


public class server1 {
    public static void main(String[] args)throws IOException{

         ServerSocket serverSocket = new ServerSocket(9080); 
        System.out.println("Server is running and waiting for client connection...");

        Socket clientSocket = serverSocket.accept();
        System.out.println("Client connected!");

        Server s = new Server();

        s.receiver(clientSocket); 
        s.sender(clientSocket);   

        clientSocket.close();
        serverSocket.close();
    }
}
