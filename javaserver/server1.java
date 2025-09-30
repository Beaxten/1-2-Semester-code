import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.PrintWriter;
import java.net.ServerSocket;
import java.net.Socket;

public class server1 {

    public void receiver(Socket socket) throws IOException {
        BufferedReader in = new BufferedReader(new InputStreamReader(socket.getInputStream()));
        String message = in.readLine(); 
        System.out.println("Client says: " + message);
    }

    public void sender(Socket socket) throws IOException {
        PrintWriter out = new PrintWriter(socket.getOutputStream(), true);
        out.println("<--- Message received by the server --->");
    }

    public static void main(String[] args) throws IOException {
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