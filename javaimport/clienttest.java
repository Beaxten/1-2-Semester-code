import java.util.Scanner;

import javaserver.*;


public class clienttest {

    public static void main(String[] args) {

        

        System.out.print("Enter host numer: ");
        Scanner sc = new Scanner(System.in);
        String hostnumber = sc.nextLine();
        System.out.print("Enter port numbrt: ");
        int port = sc.nextInt();

        multclient c = new multclient();
        c.multcl(hostnumber, port);
    }
}
