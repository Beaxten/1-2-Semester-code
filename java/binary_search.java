
import java.util.Scanner;

public class binary_search {

    public static int s(int[] arr, int target) {
    
    int init = 0;
    int last = arr.length-1;
int mid = (init + last)/2;
   
    
    for(int i = 0 ;i < arr.length;i++){
         
         if (arr[mid] == target) {
             return mid;
            }
         else if(arr[mid] < target){
            init = mid;
            
         }
         else{last = mid;
              
         } mid = (init + last)/2;
         
    }
    return -1;    
        //     int low = 0;
    //     int high = arr.length - 1;

    //     while (low <= high) {
    //         int mid = (high + low) / 2;
    //         if (arr[mid] == target) {
    //             return mid;
    //         } else if (target < arr[mid]) {
    //             high = mid -1;
    //         } else {
    //             low = mid + 1;
    //         }
    //     }
    //     return - 1;
       }

    public static void main(String[] args) {
        int[] arr = {1, 4, 5, 7, 8, 14, 16, 19,21};

        Scanner in = new Scanner(System.in);
        int target = in.nextInt();

        System.out.println(s(arr, target));
    }
}
