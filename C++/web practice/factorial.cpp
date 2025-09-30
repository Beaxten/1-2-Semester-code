#include <iostream>
using namespace std;

int main(){
int num = 0,s = 1;

cout << "Enter number for factorial: ";
cin >> num;

for(int i = 1 ;i <= num; i++ ){
s *= i;
}

cout << "your factorial: " << s ;
  return 0;
}