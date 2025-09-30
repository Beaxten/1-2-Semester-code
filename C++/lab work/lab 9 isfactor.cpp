#include <iostream>

using namespace std;

bool isfactor(int n,int n1); //fucntion prototype

int main(){
    int n = 0 , n1 = 0;
    do{
    cout << "Enter first integer: ";
    cin >> n;
    cout << "Enter sencond integer: ";
    cin >>n1;

       
        cout <<(n1 == 0? R"(Syntex Error.....
seconder integer can't be 0..)": "working...") <<endl;
            

        }while(n1 == 0);
    cout << boolalpha;
    cout << "Second integ is factor of first integ is " << isfactor(n,n1) << endl; //fuction call 

}

bool isfactor(int n,int n1){
    bool truth = false;

    if(n%n1 == 0){
        truth = true;
    }
    return truth;
}