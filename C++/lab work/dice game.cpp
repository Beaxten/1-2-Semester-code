#include <iostream>
#include <cmath>
#include <array>
#include <stdlib.h>
#include <ctime>
using namespace std;

int main(){
array <string,2>arr;
cout <<  "player 1 , Enter name: ";
cin >> arr[0];

cout <<  "player 2 , Enter name: ";
cin >> arr[1];

array<int,3>count{0,0};

srand(time(0));

int target = 0;
cout << "Enter target(2-12): ";
cin >> target;

for (int i =1 ; i <=4 ;i++){

    cout << "------(Round " << i << ")-------" << endl;

for(int i1 = 0;i1<2;i1++){
int dice1 = rand()%6 +1;
int dice2 = rand()%6 +1;

int s = dice1 + dice2;

cout << arr[i1] << " got numbers " << dice1 << " and " <<  dice2 << " Total: " << s << endl;


    if (s == target){
    count[i1] ++;  }  } }


for(int i =0 ; i<2;i++){
cout << arr[i] << " count " << count[i] << endl ;

}
    return 0;
}