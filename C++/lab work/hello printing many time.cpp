#include <iostream>

using namespace std;

int main(){
    int n = 0;

    cout << "Give nth number: ";
    cin >> n;
    int i =0;
    for(i=0;i<n;i++){

        if(i==0)
        cout << "Hello" << " 1st" << " time" << endl;

        else if(i==1)
        cout << "Hello" << " 2nd" << " time" << endl;

        else if(i==2)
        cout << "Hello" << " 3rd" << " time" << endl;

        if(i>=3){
            cout << "Hello " << i+1 << "th" << " time" << endl;
        }
    }

    return 0;
}