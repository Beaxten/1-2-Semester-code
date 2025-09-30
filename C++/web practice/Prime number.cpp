#include <iostream>
using namespace std;
int main(){
do{int num,i(0);
cout << "Enter Number: ";
cin >> num;

for(i = 1;i <= num;i++){
if (num%i == 0)
cout << "your number is not prime numer\n";
break;

}

if(num%i != 0)
cout << "your number is Prime number"<< endl;}while (true);



    return 0;
}