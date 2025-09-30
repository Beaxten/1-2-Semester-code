#include <iostream>
using namespace std;

int main(){

int s,e,s1 = 0;
bool t,t1=false ;

cout << "start number: ";
cin >> s;
cout << "ending number: ";
cin >> e;
cout << "---(";

for( ;s <= e ;s++){
    t = true;
  //3
    if (s == 1)
    t = false;

    else{
        for(int p = 2 ; p < s ; p++){
        if(s%p == 0){
            t = false;
            break;}}}
        
        if (t && s % 2 != 0){
            s1 += 1;
            
            if(t1){
            cout << ",";}

            cout << s;
            t1 = true;
                }    
}
cout << ")-------" << endl << s1 << " no or prime number between.";
    return 0;
}