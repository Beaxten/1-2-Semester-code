package javaserver;

import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.PrintWriter;
import java.net.Socket;
import java.util.Scanner;

public class multclient {

    static Scanner sc = new Scanner(System.in);

    public static void main(String[] args) {

        System.out.print("Enter host numer: ");
        String hostnumber = sc.nextLine();
        System.out.print("Enter port numbrt: ");
        int port = sc.nextInt();

        multclient c = new multclient();
        c.multcl(hostnumber, port);
    }

    public void multcl(String host, int port) {
        try {
            Socket socket = new Socket(host, port);

            new Thread(new Serverhandler(socket)).start(); // message recieving thread
            Thread.sleep(500);

            while (true) {
                Sender(socket);
            }
        } catch (IOException | InterruptedException e) {
            e.printStackTrace();
        }

    }

    public static void Sender(Socket socket) throws IOException {
        PrintWriter out = new PrintWriter(socket.getOutputStream(), true);
        System.out.print("Enter message: ");

        String me = sc.nextLine();
        out.println(me);
    }

    public static class Serverhandler implements Runnable {

        BufferedReader in;
        Socket socket;

        public Serverhandler(Socket socket) {
            try {
                this.socket = socket;
                in = new BufferedReader(new InputStreamReader(socket.getInputStream()));
            } catch (IOException e) {
                e.printStackTrace();

            }
        }

        @Override
        public void run() {
            try {
                String message;
                while ((message = in.readLine()) != null) {

                    System.out.println("\n" + message);
                }
            } catch (IOException e) {
                System.out.println("Connection closed or error: " + e.getMessage());
            } finally {
                try {
                    if (socket != null) {
                        socket.close();
                    }

                } catch (IOException e) {
                    e.printStackTrace();

                }
            }
        }

    }

}
