#include <iostream>
#include <array>
#include <stdlib.h>
using namespace std;

int main(){

srand(time(0));
array <int,10> arr;
array <int,12> grade;
array <int,13> coun;
int count = 0;
grade[0] = 0;
coun[0] = 0;
for(int i = 0; i < 10 ; i++){  // for making randon input in arr
  arr[i] = rand()%100;
}

for(int i = 1; i < 12 ; i++){   // for making grade of difference 10 by index 
    grade[i] = i*10;   }

for (int i = 1;i < 12; i++){  // by taking index [1] of grade at one loop checking how many same arr number will come at 1 grade
    count = 0;

    for (int i1 =0;i1 < 10;i1++){  // check how many time of same arr come in 1 grade

    if (grade[i] >= arr[i1] && arr[i1] > grade[i] - 10 )  // if arr present b/w at grade[i]-10 to grade[i] it will store on coun array
    count +=1;                                            // because there is many arr other then " b/w at grade[i]-10 to grade[i]" numbere so only b/w value will store on it
    coun[i] = count;
  
    if(arr[i1] == 100){
      coun[12] +=1;}
    
    
    }
     }

for(int i =1 ; i <12 ; i++){   // for showing result

  cout << grade[i]-10 << " to " << grade[i]-1 << " : " << coun[i] << endl;
 
  if (grade[i] == 100){    // if final value is 100 so it will show its count and then break loop
        cout << "100 : " << coun[i+1];  //i add i+1 because at this certain loop 'i' is valide for 90 to 99 but i want for 100 so thats why i putted
        break;} 
            }



    return 0;
}