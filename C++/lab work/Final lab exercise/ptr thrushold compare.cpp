#include <iostream>

using namespace std;

int countgreterthan(int *arr,int size,int thrushold);

int main(){
    int arr[5] = {20,4,62,15,8};
    
    cout << "Enter thrushold value: ";
    int thrush;
    cin >> thrush;

    cout << "The elements greater then is: " <<  countgreterthan(arr,5,thrush);

}

int countgreterthan(int *arr,int size,int thrushold){

    int count = 0;
    
    for(int i =0;i<size;i++){
        if(*(arr+i) > thrushold){
            count++;
        }
       
    }
    return count;
}