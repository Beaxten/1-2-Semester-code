import java.util.Scanner ;

// interface pr{
//     long Factorial1(int a );
// }

abstract class pr{
    abstract long Factorial1(int a );
}

public class fact{
    

    public static void main(String[] args){
     System.out.print("Enter number: ");
     Scanner a = new Scanner(System.in);
     int num = a.nextInt();
     Facte cal = new Facte();

     System.out.println("Factorial is " + cal.Factorial1(num));
    }


}

//class Facte implements pr{
class Facte extends pr{
   public long Factorial1(int a){

    if(a == 0 || a == 1 ){
        return 1;
    }
        return a * Factorial1(a-1);
    }
}