#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int x(0),nth(0); float s(0);
    
    cout << "give value of X: ";
    cin >> x;
    cout << "give nth term: ";
    cin >> nth;

    for(int i =0 ; i < nth ; i++){

        float f1(1) , f2 = pow(x,i*2) , f3 = pow(-1,i);

        for(int j = i*2 ; j > 0 ;j--){ //for f1
            f1 *= j;
        }
        
        float f = f3*f2/f1;
         s += f; 
        
        cout << f << endl;
    }
    cout << "Ther sum of series: " << s;

    return 0;
}