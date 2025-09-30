#include <iostream>
using namespace std;

int main(){

    int input(0);
    cout << "ener digits: ";
    cin >>input;

    int a = input*2;

    for(int i(1);i <=input;i++){
       
        for(int j = a -i;j >0 ;j=j-1){
          cout << " ";
        }
      
        for(int k=1; k<=i;k++){
            cout<<k<<" ";
        }
        for(int z =i -1;z>0;--z){
            cout <<z << " ";
        }
        a=a-1;
       
        cout << endl;
    }
  





    return 0;

}