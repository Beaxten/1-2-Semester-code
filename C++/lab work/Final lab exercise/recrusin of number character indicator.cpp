#include <iostream>
using namespace std;
void f(int n){
           //203
    string a[10] = {"zero","one","two","three","four","five","six","seven","eight","nine" };
    
    if (n == 0) return; 
      
    f(n/10); 
    cout << a[n%10] << " ";
}

int main(){
    int n = 0;
    cout << "Enter: ";
    cin >> n;

    if(n == 0)
    cout << "zero ";
else
f(n);
    return 0;
}