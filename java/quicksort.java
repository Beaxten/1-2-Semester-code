import java.util.Scanner;

public class quicksort {
    public static void quicks(int[] arr ,int low ,int high){
        if(low < high){
            int pivotindex = partition( arr, low , high);

            quicks(arr,pivotindex +1 , high);
            quicks(arr,low , pivotindex -1);


        }

    }

    public static int partition(int [] arr ,int low,int high){

        int i = low - 1;
      for(int j = low ;j < high ; j++ ){
         if(arr[j] <= arr[high]){

            i++;
            swap( arr,j,i );

         }
    }
       
        swap(arr,i+1,high);
        return i + 1;
    }

    public static void swap(int[] arr, int i, int j) {
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
}

    
      public static void main(String[] args) {
        int[] arr = {1, 4, 2, 7, 14, 8, 16, 6,0};

        // Scanner in = new Scanner(System.in);
        // int target = in.nextInt();

        quicks(arr,0,arr.length-1);

       for (int i = 0; i < arr.length; i++) {
    System.out.print(arr[i] + " ");
}
    }
}



