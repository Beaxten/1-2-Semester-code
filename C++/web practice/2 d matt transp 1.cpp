#include <iostream>
#include <cmath>

using namespace std;

const int MAX_SIZE = 100;

void transpose(int mat1[][MAX_SIZE],int n , int n1); ;

int main(){
    int a=0,b=0;
    cout << "Enter a no of row: ";
    cin >> a;
    cout << "Enter a no of column: ";
    cin >> b;

    if(a > MAX_SIZE || b > MAX_SIZE){
        cout << "Matrix size exceeds maximum limit of " << MAX_SIZE << endl;
        return -1; // Exit the program if the size exceeds the limit
    }

    const int n = a , n1 = b;

    int mat1[MAX_SIZE][MAX_SIZE] = {0}, mat2[MAX_SIZE][MAX_SIZE] = {0};

    cout << "Enter element of matrix 1: " << endl;

    for (int i=0; i<n; i++){
        for (int j=0; j<n1; j++){
           
            cin >> mat1[i][j];
            
        }
       
    }

    cout << "Matrix 1 transpose: " << endl;
    transpose(mat1, n, n1);
return 0;

}
void transpose(int mat1[][MAX_SIZE],int n,int n1){
    for (int i=0; i<n; i++){
        for (int j=i +1; j<n1; j++){
            swap(mat1[i][j], mat1[j][i]);
        }
    }

    for(int i =0; i<n ; i++){
        for(int j=0;j<n1;j++){
            cout << mat1[i][j] << " ";
        }
        cout << endl;
    }
    
}