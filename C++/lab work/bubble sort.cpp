#include <iostream>
#include <array>

using namespace std;

int main(){
    array<int,5>arr;
    srand(time(0));

    for(int i =0;i<arr.size();i++){
        arr[i] = rand()%100;
    }

    for(int i =0 ;i<arr.size()-1; i++){   // it control next iteration
        for(int j = 0;j<arr.size()-i-1;j++){  // we make arr.size - i -1 because at every outer loop iner loop will be be repeat one less time
                                        // as at buble sort when one sort complete the next sort runs one less time from previouse one
            if(arr[j]>arr[j+1]){
                arr[j] = arr[j]+arr[j+1];
                arr[j+1] = arr[j]-arr[j+1];
                arr[j] = arr[j]-arr[j+1];
            }
        }
    }

    for(int i=0 ; i<arr.size();i++){
        cout << arr[i] << endl;
    }
    return 0;
}