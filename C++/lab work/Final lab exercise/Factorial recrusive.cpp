#include <iostream>

using namespace std;

int factorial(int N){

    if(N == 0){
        return 1;
    }
    N = N*factorial(N-1);
    return N;
}

int main(){
    int N;
    cout << "Enter factorial: ";
    cin >> N;

    cout << "N! is : " << factorial(N);
    return 0;
}