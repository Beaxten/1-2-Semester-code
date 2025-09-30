#include <iostream>
using namespace std;

int main(){
int n =0,s =0,s1=0;

cout << "Enter nth series: ";
cin >> n;

for(int i = 1; i <= n ;i++  ){
        s = s+i;
        s1 += s;}
        
cout << "The sum of series: " << s1;
    return 0;
}