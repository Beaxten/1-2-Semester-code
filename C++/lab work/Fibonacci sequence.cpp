#include <iostream>
#include <cmath>

using namespace std;

int ma(int n);

int main() {
 int n=0;
 cout << "Enter a nth term of fabonancii series: ";
 cin >> n;

 for(int i=0; i<n; i++) {
    static int sum = 0;
    static int prev1 = 1;
    static int prev2 = 0;
   
        cout << sum << " "; //1 ;  1 ; 2  ; 3
        prev2 = prev1;  //0  ;   1 ; 1  ; 2
        prev1 = sum;   //1  ;  1  ; 2   ; 3
        sum = prev1 + prev2 ; // 1 ; 2 ; 3  ; 5
        
 }
 cout << endl;

 ma(n);

    return 0;
 }

 int ma(int n) {
    int nn1;
    cout << "Enter a number: ";
    cin >> n;

    int a = 0, b = 1, c;
    cout << "Fibonacci Series: " << a << ", " << b;

    for (int i = 2; i < n; ++i) {
        c = a + b;
        cout << ", " << c;
        a = b;
        b = c;
    }
    cout << endl;

    return n;}