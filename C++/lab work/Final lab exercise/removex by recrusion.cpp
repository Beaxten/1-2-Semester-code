#include <iostream>

using namespace std;

string removex(string N){
    
   string sum = "";

    if(N == ""){
        return "" ;
    }

   if(N[0] == 'x'){
    return removex(N.substr(1));
   }

   return N[0] + removex(N.substr(1)); 
}

int main(){
    string N;
    cout << "Enter character to remove :";

    cin >> N;

    cout << removex(N);
    return 0;
}