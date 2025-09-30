#include <iostream>

using namespace std;

int zeros(int N){
    int count = 0;
    
    if(N == 0){
        return 0;
    }
    else if(N%10 == 0){
     count ++;
    }
    return count += zeros(N/10);

}

int main(){
    int N=0;
    cout << "Enter any number to count 0s: ";
    cin >> N;
    

    cout << "The number of zeros is : " << zeros(N) << endl;

    
    
}