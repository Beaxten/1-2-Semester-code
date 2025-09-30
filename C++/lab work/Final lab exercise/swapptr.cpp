#include <iostream>
using namespace std;

void swap(int* a,int* b);

int main(){
    int a = 0,b = 0;
    cout << "enter 1st: ";
    cin >> a ;

    cout << "Enter Second code: " ;
    cin >> b;

    

    swap(a,b);
    cout << "first value " << a << " Second value: " << b;
    return 0;
}

void swap(int *a, int* b){
    *a = *a + *b;
    *b = *a -*b;
    *a=*a-*b;

   

   
}