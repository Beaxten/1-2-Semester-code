#include <iostream>
#include <cmath>

using namespace std;

int main(){

    int nth(0),s(0);
    cout << "give nth term: ";
    cin >> nth;

    for(int i =1 ; i<=nth ; i++ ){
        int a = pow(i,2);
        s += a;
        cout << i << "*" << i << endl;
    }

    cout << "The sum of series: " << s;

    return 0;
}