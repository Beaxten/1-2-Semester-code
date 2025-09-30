#include <iostream>
#include <algorithm>
#include <array>

using namespace std;

int main(){

    int n = 0;
    cout << "give size of array: ";
    cin >> n;

    const int a = n;
    int arr[a];

    cout << "give arrays:";

    for(int i =0;i<a;i++){
        cin >> arr[i];
    }

    for(int i = 0; i<a-1;i++){
        swap(arr[i],arr[i+1]);
    }
    cout  << endl<< endl<< endl<< endl<< endl;

    for(int i=0;i<a;i++){
        cout << arr[i] << endl;
    }
    return 0;
}