
package javaserver;



import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.PrintWriter;
import java.net.ServerSocket;
import java.net.Socket;
import java.util.Collections;
import java.util.HashSet;
import java.util.Set;

public class multserver {
    
    
    static int port1 = 9080;                                                              //1st execution
    static Set<Socket> clientSocket = Collections.synchronizedSet(new HashSet<>());

    public static void main(String[] args){
        
         multserver s = new multserver();
         s.multfn(port1);
    }
    
    public void multfn(int port){
        
        System.out.println("Server waiting for client: ");

       try(ServerSocket serversocket = new ServerSocket(9080)){
           while(true){
            Socket clientSocket1 = serversocket.accept();
            clientSocket.add(clientSocket1);                                              //2nd execution
            System.out.println("New client added: " + clientSocket1.getInetAddress());

            //using thread method
            new Thread(new ClientHandler(clientSocket1)).start();
           }
       }catch(IOException e){
        e.printStackTrace();;
       }


    }
    
    public static class ClientHandler implements Runnable{
        Socket socket;
        BufferedReader in;
        PrintWriter out;

        public ClientHandler(Socket socket){
         
            this.socket = socket;
            try{
                in = new BufferedReader(new InputStreamReader(socket.getInputStream()));   //3rd execution
                out = new PrintWriter(socket.getOutputStream(),true);
            } catch(IOException e){
                e.printStackTrace();
            }

        }

        @Override
        public void run(){
            try{
                String message;
                while((message = in.readLine()) != "quite"){
                    System.out.println("Client says: " + message);         // 4th execution
                    broadcast(message , socket);
                }
            }catch(IOException e){
                System.out.println("Clietn dissconnect : " + socket.getInetAddress());
            }
            finally{
                try {          //6th execution
                    socket.close();                  
                    clientSocket.remove(socket);     //dissconnecting client
                } catch (IOException e) { e.printStackTrace();
                }
            }
        }



        public void broadcast(String message , Socket excludeSocket){
            synchronized (clientSocket){
                for(Socket client : clientSocket){
                    if(client != excludeSocket){                          //5th execution
                        try {
                            PrintWriter writer = new PrintWriter(client.getOutputStream(),true);
                            writer.println("client " + excludeSocket.getInetAddress() + ": " + message);
                        } catch (IOException e) { 
                            e.printStackTrace();
                        }
                    }
                }
            }
        }
    }



}