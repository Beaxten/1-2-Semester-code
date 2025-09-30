#include <iostream>

using namespace std;

int fab(int N){

    if(N == 0){
        return 0;
    }
    else if(N == 1){
        return 1;
    }

return  fab(N-1) + fab(N-2);
}

int main(){
    int N;
    cout << "Enter Nth term of Fabnancii series: ";
    cin >> N;

    cout << "the fabnaci series is: " ;

    for(int i = 0;i<N;i++)
      cout <<  " " <<  fab(i);
    return 0;
}