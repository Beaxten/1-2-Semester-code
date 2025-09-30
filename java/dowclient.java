import java.io.DataInputStream;
import java.io.DataOutputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.net.Socket;
import java.util.Scanner;

public class dowclient {
    public static void main(String args[]) throws IOException {

        Socket socket = new Socket("Localhost", 9090);

        DataInputStream in = new DataInputStream(socket.getInputStream());
        DataOutputStream out = new DataOutputStream(socket.getOutputStream());

        Scanner input = new Scanner(System.in);

        String path = in.readUTF();
        System.out.print(path);

        String pathout = input.nextLine();
        out.writeUTF(pathout);

        int filecount = in.readInt();

        if(filecount == -1){
           
            System.out.println("invalid directry..");
            socket.close();
        }
        
        for(int i = 0;i< filecount;i++){
           String nam = in.readUTF();
            System.out.println(nam);
        }
        System.out.println("      ");
        System.out.print("Enter File name: ");
        String filenameout = input.nextLine();
        out.writeUTF(filenameout);

        Long filesize = in.readLong();

        if(filesize == -1){
            System.out.print("   no file found.   ");
            socket.close();
        }
        
        long tempfilesize = 0;
        FileOutputStream fileout = new FileOutputStream("Downloaded_" + filenameout );
        byte[] buffer = new byte[4096];
        int byteread;
       
        while(tempfilesize < filesize && (byteread = in.read(buffer)) != -1){
            fileout.write(buffer , 0 , byteread );
            tempfilesize += byteread;

            int tempperce = (int) (((double)tempfilesize / filesize) * 100);
            if( tempperce <= 100){
                System.out.print("\rDowloaded: " + tempperce + "%");
            }
        }
        fileout.close();
         
         System.out.println("\nFile Downloaded...");


         in.close();
         out.close();
        input.close();
        socket.close();
    }
}