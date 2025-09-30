
public class image_count {

    public static int rec(int[][] arr, int r, int c) {
        int Maxr = 9;
        int Maxc = 9;
        if ((r < 0 ) || (c < 0) || (r > Maxr) ||  (c > Maxc)) {
            return 0;
        } else {

            if (arr[r][c] == 0) {
                return 0;
            } else {
                arr[r][c] = 0;
                return rec(arr,r -1 , c -1 ) + rec(arr,r -1 ,c ) + rec(arr,r -1 ,c +1) +
                       rec(arr,r  ,c -1 )    +       1           + rec(arr,r  ,c+1 ) +
                       rec(arr,r + 1 ,c -1 ) + rec(arr,r + 1 ,c ) + rec(arr,r + 1 ,c+1 ) ;
            }
        }

    }

    public static void main(String[] args) {

       
        int[][] road = {
            {1, 1, 0, 0, 0, 0, 0, 0, 0, 0},
            {1, 1, 1, 1, 0, 0, 0, 0, 0, 0},
            {0, 1, 1, 1, 1, 0, 0, 0, 0, 0},
            {0, 0, 1, 1, 1, 1, 0, 0, 0, 0},
            {0, 0, 0, 1, 1, 1, 1, 0, 0, 0},
            {0, 0, 0, 0, 1, 1, 1, 1, 0, 0},
            {0, 0, 0, 0, 0, 1, 1, 1, 1, 0},
            {0, 0, 0, 0, 0, 0, 1, 1, 1, 1},
            {0, 0, 0, 0, 0, 0, 0, 1, 1, 1},
            {0, 0, 0, 0, 0, 0, 0, 0, 1, 1}
        };

        System.out.println("No of pixels of road: " + rec(road, 0, 0));

    }
}
