#include <iostream>
using namespace std;

int main(){
int num(0),s = 0;

cout << "Enter your digits to add it : ";
cin >> num;

while(num !=0){
s = num%10 + s;
num = num/10;
}

cout << "your sum is here: " << s;

    return 0;
}