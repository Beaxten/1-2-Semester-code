#include <iostream>
#include <cmath>

using namespace std;

bool isdudency(int n); //function prototype

int main(){
   unsigned int n =0 ;

    cout << "Enter nth number of dudency series: ";
    cin >> n;

    cout << " 0 ";

    isdudency(n);
    return 0;
}

bool isdudency(int n){
    int count = 1;
    

    for( int numb = 1 ;count != n;numb++){ // series of number calculation
        int sum = 0;
        float cub = 0;
        int tempnumb = numb;
        while(tempnumb !=0){
           int rem = tempnumb%10; // for sum calculation
           sum +=rem;
           tempnumb/=10;

        }

        cub = cbrt(numb); //for cuberoot calculation

        if(sum == cub){
            count++;
            cout << numb << " ";
        }
    }
    return 0;
}