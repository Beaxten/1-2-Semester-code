#include <iostream>
#include <array>
#include <ctime>

using namespace std;

int main(){
    array<int,6> arr;
    int temp = 0;
    int k = 0;

    srand(time(0));

    for(int i=0;i<arr.size();i++){

        arr[i]=rand()%20;
    }

    for(int i=0;i<arr.size();i++){
        if(arr[k] > arr[i]){
            temp = arr[k];
        }
        else{
            temp = arr[i];
            k = i;
        }
    }

    cout << endl << temp;
 return 0;
}