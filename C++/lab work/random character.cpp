#include <iostream> 
#include <array>
#include <stdlib.h>
#include <ctime>
using namespace std;

int main(){
srand(time(0));
array <char,10> arr;
array <int , 26> occ = {};
array <char,26> character;

for(int i = 0 ; i < 10 ;i++){    // for generating random character at "arr array"
arr[i] = 97 + rand()%26; 
}

for(char alp = 'a'; alp <= 'z'; alp ++ ){  // saving occurance of same char with a to z order
  int count = 0;                                       
       
    for(int i = 0 ; i < 10 ; i++){   //for storing no of occurence of same character at "occ array"
      
        if (alp == arr[i]){
         count ++;}
   }
    occ[alp - 'a'] = count; 
     
   
}

for(int i = 0; i <= 27; i++){    // save character with order a to z at "character array"
    character[i] = 'a' + i;   
}

  bool t = false;                                  // its jut for cool looking
  cout << "The random character are: " << "--(" ;
  
for(int i = 0; i < 10 ; i++){
    
    if(t){
        cout << " , ";   
    }
    cout << arr[i];      // it will print random number
    t = true;
}
cout << ")--" << endl;

for(int i =0; i < 26; i++){
   cout <<  character[i] << " : " << occ[i] << endl;   //oth character and occ saved on a to z order so both with print parallely
}


    return 0;
}
