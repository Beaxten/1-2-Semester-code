#include <iostream>

using namespace std;

int count7(int n); //signature of count7

int main(){
    unsigned int n=0;
    cout << "Enter a number: ";
    cin >> n;
    cout << "The number of 7's in " << n << " is: " << count7(n) << endl;
    return 0;}

    int count7(int n){

        int count =0;

    if(n==0) return 0;

    while(n!=0){

        

        if(n%10 == 7){ // body
    
            count++;
           
        }

        n/=10;

    }
    return count;
    }