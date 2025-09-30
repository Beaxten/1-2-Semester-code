import java.util.Scanner;

import javaserver.*;


public class servertest {
    public static void main(String[] args){


        Scanner sc = new Scanner(System.in);
        System.out.print("Enter port numbrt: ");
        int port = sc.nextInt();
        

        multserver s = new multserver();
         s.multfn(port);
       
    }
    }

