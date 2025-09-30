#include <iostream>
#include <cstdlib>

using namespace std;

int main(){
    char arr1[8][10];
    char arr2[10]{'A','D','E','B','c','A','B','E','D','A'};
    int average1{0};

    srand(time(0));

    for (int i=0; i<8 ; i++){
        for(int j = 0 ; j<10 ; j++){

            arr1[i][j] = 65 + rand()%5;
        }
    }
    
    for (int i=0; i<8 ; i++){
        int count{0};
        for(int j = 0 ; j<10 ; j++){

            if(arr1[i][j] == arr2[j]){
                count++;
            }
        }
        average1 += count;
        cout << "student " << i + 1 << " = " << count << endl; 
    }

    cout << "Averge student number is " << average1/8 ;
}