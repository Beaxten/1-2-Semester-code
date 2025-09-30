#include <iostream>
using namespace std;

bool validation(int arr[][9]);

bool row1(int arr1[][9]); //fuction prototype

bool col1(int arr1[][9]);

bool suboxes(int arr1[][9]);

void prinbox(int arr[][9]);

int main(){
    int arr[9][9] = {
    {5, 3, 4, 6, 7, 8, 9, 1, 2},
    {6, 7, 2, 1, 9, 5, 3, 4, 8},
    {1, 9, 8, 3, 4, 2, 5, 6, 7},
    {8, 5, 9, 7, 6, 1, 4, 2, 3},
    {4, 2, 6, 8, 5, 3, 7, 9, 1},
    {7, 1, 3, 9, 2, 4, 8, 5, 6},
    {9, 6, 1, 5, 3, 7, 2, 8, 4},
    {2, 8, 7, 4, 1, 9, 6, 3, 5},
    {3, 4, 5, 2, 8, 6, 1, 7, 9}
    };  

    bool t=validation(arr);

    if(t == true){
        t = col1(arr);
        bool t2 = row1(arr);
        bool t3 = suboxes(arr);
        if(!(t==true && t2 == true && t3 == true)){
            t = false;   }      
    }

    if(t)
    cout << "Your sudoko is correct.....";
    else{
    cout << "Incorrect sudoko.." << endl;
    }
    prinbox(arr);
   
return 0;
}

bool row1(int arr1[][9]){
   
    for(int i = 0;i <9;i++){    // same value checker in row
     bool occ[10] ={false};
        for(int j = 0; j<9;j++){         
                int checkvalue = arr1[i][j];
                if(occ[checkvalue] == true){
                    cout << "Same value occure in Row " << i +1 <<
                    " And value is " << arr1[i][j] << endl;  
                    return false;
                }               
                occ[checkvalue] = true;
            }
        }   
    return true;
}

bool col1(int arr1[][9]){
 
      for(int j = 0;j <9;j++){    // same value checker in columb
        bool occ[10] ={false};
        for(int i = 0; i<9;i++){
            int checkvalue = arr1[i][j];
                if(occ[checkvalue] == true){
                    cout << "Same value occure in Columb " <<j+1 <<
                    "  And value is " << arr1[i][j] << endl;  
                    return false;
                }               
                occ[checkvalue] = true;
            }       
     }  
    return true;
}

bool suboxes(int arr[][9]){

int rowsubox = 1;
for(int i = 0 ;i<9; i+=3){  //change boxes
    int columsubox = 1;
    for(int j = 0; j<9 ; j+=3){  //chenge boxes
        bool occ[10] = {false};

        for(int k=i ; k < i+3 ; k++){       //The value take and then check at below
            for(int z=j ; z < j+3 ; z++){    
             int checkvalue = arr[k][z];
                if(occ[checkvalue] == true){
                    cout << "Same value occure in subbox " << rowsubox <<" x "<<columsubox <<
                    " And value is " << arr[k][z] << endl;  
                    return false;
                }
              occ[checkvalue] = true;
            }
        }
        columsubox++;
    }
    rowsubox++;
}
    return true;
}
void  prinbox(int arr[][9]){

    cout <<endl << "-------------------------" << endl; 
    for (int i = 0; i < 9; i++) {
        if (i == 3 || i == 6  )
            cout << "|-----------------------|" << endl;
 
        for (int j = 0; j < 9; j++) {
            if (j % 3 == 0)
                cout << "| ";
            cout << arr[i][j] << " ";
        }
        cout << "|" << endl;
    }
 
    cout << "-------------------------" << endl;
}

bool validation(int arr[][9]){

    for(int i = 0;i<9;i++){
        for(int j = 0;j<9;j++){
            if(arr[i][j] < 1 || arr[i][j] > 9){     // if value >9 or <1 check it
                cout << "R x C " <<i+1 <<" x " << j +1 << " is incorrect value : " << arr[i][j] << endl;
             return false;             
            }
        }
    }
    return true;
}