#include <iostream>
#include <cstdlib>
#include <array>

using namespace std;

int main(){
    int r1{0},r2(0),c1(0),c2(0);


    cout << "Enter matrix 1 row: " ;
    cin >> r1;
    cout << "Enter matrix 1 columb: " ;
    cin >> c1;
    cout << "Enter matrix 2 row: " ;
    cin >> r2;
    cout << "Enter matrix 2 columb: " ;
    cin >> c2;

    int  mat1[r1][c1] , mat2[r2][c2];
    srand(time(0));

    if(c1==r2){

    for(int i = 0 ; i < r1 ; i++){
        for(int j = 0 ; j < c1 ; j++){  //matrix 1 rand
            mat1[i][j] = rand()%10;
        }
    }

    for(int i = 0 ; i < r2 ; i++){
        for(int j = 0 ; j < c2 ; j++){ //matrix 2 rand
            mat2[i][j] = rand()%10;
        }
    }

    int mat3[r1][c2] = {0};



    for(int i = 0; i<r1 ; i++){
        for(int j =0 ; j < c2 ;j++){
            for(int k = 0 ; k < c2 ; k++){      //multiplication
                mat3[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }

    cout << "matrix 3:    " << endl; 
    for(int i = 0 ; i < r1 ; i++){
        for(int j = 0 ; j < c2 ; j++){   //printing-
           cout << mat3[i][j] << " ";
        }
        cout << endl;
    }
}
else{
    cout << "not possible: ";
}

}