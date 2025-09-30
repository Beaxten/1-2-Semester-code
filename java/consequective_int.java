
import java.util.Scanner;

public class consequective_int {

    public static int conseq_int(int n){
        if(n == 0){
            return 0;
        }
        else{
            return n + conseq_int(n-1);
        }
    }
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);
        System.out.print("Enter n: ");
        int n = in.nextInt();

        System.out.print("value is: " + conseq_int(n));

    }
}
