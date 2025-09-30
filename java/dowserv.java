import java.io.DataInputStream;
import java.io.DataOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.net.ServerSocket;
import java.net.Socket;

public class dowserv {
    public static void main(String[] args) throws IOException {

        ServerSocket serverSocket = new ServerSocket(9090);
        System.out.println("Server is running and waiting for client connection...");

        Socket clientSocket = serverSocket.accept();
        System.out.println("Client connected!");

        DataInputStream in = new DataInputStream(clientSocket.getInputStream());
        DataOutputStream out = new DataOutputStream(clientSocket.getOutputStream());

        out.writeUTF("Enter path directry: ");

        String dir = in.readUTF();
        File directrypath = new File(dir);


        if(directrypath.exists() && directrypath.isDirectory()){
            String[] files = directrypath.list();
            out.writeInt(files.length);
            for(String fil : files){             
                    out.writeUTF(fil);
            }
            
            String filename = in.readUTF();
            File file = new File(dir,filename);
            if(file.exists() && file.isFile()){
                Long filesize = file.length();
                out.writeLong(filesize);

                FileInputStream filein = new FileInputStream(file);
                byte[] buffer = new byte[4096];
                int byteread;
                while((byteread = filein.read(buffer)) != -1 ){
                    out.write(buffer,0,byteread);
                }
            filein.close();
            System.out.println("Done");
            }
            else{
                out.writeLong(-1);
            }

            
        }
        else{
            out.writeInt(-1);
        }
        in.close();
        out.close();
        clientSocket.close();
        serverSocket.close();
    }
}
