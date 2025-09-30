#include <iostream>
#include <cmath>
using namespace std;

int main(){
int n =0;
float s=0;

cout << "Enter nth number: ";
cin >> n;
cout << "\n";

for(int i = 1 ; i <= n ; i++){
s = 1/pow(i,i)+s;

float s1 =0;
s1 = 1/pow(i,i);
cout << s1 << endl;

}

cout << "Sum of series: " << s;


    return 0;
}