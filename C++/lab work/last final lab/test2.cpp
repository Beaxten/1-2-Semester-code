#include <iostream>
#include <cmath>

using namespace std;

void add(float n){
    float n2 = 0;
       cout << "Second number: ";
       cin >> n2;
       cout << "Result = " << n + n2;
       
}

void subs(float n){
      float n2 = 0;
       cout << "Second number: ";
       cin >> n2;
       cout << "Result = " << n - n2;
}

void mult(float n){
      float n2 = 0;
       cout << "Second number: ";
       cin >> n2;
       cout << "Result = " << n * n2;
}

void divid(float n ){
      float n2 = 0;
       cout << "Second number: ";
       cin >> n2;
       cout << "Result = " << n / n2;
}

int main(){
    float n = 0;

    cout << "Enter number here!: ";
    cin >> n;
     
    char n1 = '+';
    cout << "Which operation to do (+,-,*,/): ";
    cin >> n1;

    if(n1 == '+'){
       add(n);

    }
    else if(n1 == '-'){
        subs(n);
    }
    else if(n1 == '*'){
        mult(n);
    }
    else if (n1 == '/'){
        divid(n);
    }
    else{
        cout << "wrong input..";
    }
    return 0;
}