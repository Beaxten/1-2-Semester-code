#include <iostream>
#include <cmath>

using namespace std;

const int MAX_SIZE = 100;

void transpose(int mat1[][MAX_SIZE], int n , int n1, int mat[][MAX_SIZE]) ;

int main(){
    int n=0,n1=0;
    cout << "Enter a no of row: ";
    cin >> n;
    cout << "Enter a no of column: ";
    cin >> n1;

    if(n > MAX_SIZE || n1 > MAX_SIZE){
        cout << "Matrix size exceeds maximum limit of " << MAX_SIZE << endl;
        return -1; // Exit the program if the size exceeds the limit
    }

    

    int mat1[MAX_SIZE][MAX_SIZE] = {0}, mat2[MAX_SIZE][MAX_SIZE] = {0};

    cout << "Enter element of matrix 1: " << endl;

    for (int i=0; i<n; i++){
        for (int j=0; j<n1; j++){
           
            cin >> mat1[i][j];
            
        }
       
    }

    cout << "Matrix 1 transpose: " << endl;
    transpose(mat1,n,n1,mat2);
return 0;

}
void transpose(int mat1[][MAX_SIZE],int n,int n1,int mat[][MAX_SIZE]){
    for (int i=0; i<n; i++){
        for (int j=0; j<n1; j++){
            mat[j][i] = mat1[i][j];
        }
    }

    for(int i =0; i<n ; i++){
        for(int j=0;j<n1;j++){
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }
    
}