#include <iostream>
#include <array>
#include <ctime>
using namespace std;


int main(){

int size(0);
cout << "Enter no of item: ";
cin >> size;

int a(0);
a = size;

int arr[a];

srand(time(0));

for(int i = 0 ; i < a;i++){
  arr[i] = rand()%100;
}

for(int i =0; i <a;i++){
    cout << arr[i] << endl;
    }

for(int i = 0; i < a;i++){


for (int j = i+1 ;j<a; j++){
   if(arr[i] > arr[j] ){
      arr[i] = arr[i] + arr[j];
      arr[j] =arr[i] - arr[j];
      arr[i] =arr[i] - arr[j];
    }    

}

}

cout << endl << endl;
for(int i =0; i <a;i++){
cout << arr[i] << endl;
}

    return 0;
}