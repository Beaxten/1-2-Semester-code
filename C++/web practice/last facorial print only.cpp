#include <iostream>
using namespace std;

int main(){

int s,e;
bool t,t1 = true;

cout << "start number: ";
cin >> s;
cout << "ending number: ";
cin >> e;

for( ;t1 ;e--){
    t = true;
  //3
    if (e == 1){
    t = false;
    t1 = false;}

    else{
        for(int p = 2 ; p < e ; p++){
        if(e%p == 0){
            t = false;
            break;}}}
        
        if (t && e % 2 != 0){          
            cout << "The last prime number is: " << e;
            t1 = false;
                       }    
}
    return 0;
}