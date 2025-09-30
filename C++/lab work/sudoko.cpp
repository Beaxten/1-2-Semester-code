#include <iostream>

using namespace std;

bool row1(int arr1[][9]); //fuction prototype

bool col1(int arr1[][9]);

bool suboxes(int arr1[][9]);

int main(){
    int arr[9][9] = {
        {1,2,3,4,5,6,7,8,9},
        {4,5,6,7,8,9,1,2,3},
        {7,8,9,1,2,3,4,5,6},
        {2,3,1,5,6,4,8,9,7},
        {5,6,4,8,9,7,2,3,1},
        {8,9,7,2,3,1,5,6,4},
        {3,1,2,6,4,5,9,7,8},
        {6,4,5,9,7,8,3,1,2},
        {9,7,8,3,1,2,6,4,5}
    };  

    bool t = row1(arr) ;

    if(t == true){
         t = col1(arr);
         if(t == true){
            t = suboxes(arr);
         }
        
    }

    for(int i = 0;i<9;i++){
        for(int j = 0;j<9;j++){
            if(arr[i][j] < 1 || arr[i][j] > 9){     // if value >9 or <1 check it
                cout << "R x C " <<i+1 <<" x " << j +1 << "is incorrect value : " << arr[i][j] << endl;
             t = false;
             break;
            }
        }
    }

    if(t)
    cout << "Your sudoko is correct.....";
    else{
    cout << "Incorrect sudoko.." << endl;
    //cout << "mistack in box " << a << "x" << b << " " <<arr[a][b] ;

}


}

bool row1(int arr1[][9]){
    bool t = true;
    for(int i = 0;i<9;i++){    // sum of row must be 45 checker
        int sum = 0;
        for(int j = 0; j<9;j++){
           sum+= arr1[i][j];
        }
        if(sum != 45){
           t = false;
        }
    }

    for(int i = 0;i <9;i++){    // same value checker in row
        for(int j = 0; j<9;j++){
            for(int k = j+1;k<9;k++){
                
                if(arr1[i][j] == arr1[i][k]){
                    cout << "Row x colum: " << i+1 << " x " << j+1 << " And " << i+1 << " x " << k+1 << " have same value "
                    << arr1[i][j] << endl;
                    return t;
                }
            }
        }
    }


    return t;
}

bool col1(int arr1[][9]){
    bool t = true;
    for(int i = 0;i<9;i++){   // sum of row must be 45 checker
        int sum = 0;
        for(int j = 0; j<9;j++){
           sum+= arr1[j][i];
        }
        if(sum != 45){
           t = false;
        }
    }

      for(int j = 0;j <9;j++){    // same value checker in columb
        for(int i = 0; i<9;i++){
            for(int k = i+1;k<9;k++){
                
                if(arr1[i][j] == arr1[k][j]){
                    cout << "Row x colum: " << i +1 << " x " << j+1 << " And " << i+1 << " x " << k+1 << " have same value "
                    << arr1[i][j] << endl;
                    return t;
                }
            }
        }
    }

   
    return t;

}

bool suboxes(int arr[][9]){
    bool t = true;

   

    for(int i = 0 ;i<9; i+=3){  //change boxes
        for(int j = 0; j<9 ; j+=3){  //chenge boxes
            int sum = 0;
            for(int k=i ; k < i+3 ; k++){       
                for(int z=j ; z < j+3 ; z++){    
                  sum +=arr[k][z];
                }
            }
            if(sum !=45){
                t = false;
            }
        }
    }
    return t;
}
