// import java.io.*;
// import java.net.*;
// import java.util.Scanner;

// public class client {

   

//     public static void main(String[] args) throws IOException {
//         Socket socket = new Socket("0.0.0.0", 9090);
 
//         String me = "";
        
//       while( me != "n"){
//           client c = new client();
//        PrintWriter out = new PrintWriter(socket.getOutputStream(), true);
//         System.out.print("Enter message: ");
//         Scanner clientsend = new Scanner(System.in);
//          me = clientsend.nextLine();
//         out.println(me);
//         BufferedReader in = new BufferedReader(new InputStreamReader(socket.getInputStream()));
//         String response = in.readLine();
//         System.out.println("Server says: " + response); 

//       }
//         socket.close();
//     }
// }


import java.io.*;
import java.net.*;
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
        Socket socket = new Socket("0.0.0.0", 9080);

        client c = new client();

       
        c.sender(socket);
        c.receiver(socket);

        socket.close();
    }
}
