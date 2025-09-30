#include <iostream>

using namespace std;

float sums(int N){
    float sum = 1;

    if(N == 1){
        return 1;
    }
    

    return sum/N + sums(N-1);
}

int main(){
    int N = 0;

    cout << "Enter nth term: " ;
    cin >> N;

    cout << "The Nth series here: " << sums(N);

    return 0;
}