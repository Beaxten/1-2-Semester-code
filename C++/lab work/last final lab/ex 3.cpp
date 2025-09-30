#include <iostream>
#include <vector>

using namespace std;

void check (const string &str );

int main(){
    string str;
    cout << "Enter Password: ";
    cin >> str;

    check(str);


    return 0;
}

void check (const string &str ){
    int count = 0,cdigit = 0,  cletter = 0;bool t = true, bletter = false;

    for(char ch1 : str){
        count ++;

        if(!(ch1 >= 48 && ch1 <= 58 ||(ch1 >=65 && ch1 <=90 || ch1 >=97 && ch1 <=122) )){  //if special  character then turn t = false
            t = false;
        }
        
        else if(ch1 >= 48 && ch1 <= 58){
            cdigit++;
        }
        else if(ch1 >=65 && ch1 <=90 || ch1 >=97 && ch1 <=122){
            bletter = true;
        }
     }

     if(count >=10 && cdigit >=2 && bletter && t){
        cout << "Your pasword is correct: " << str;
     }
     else{
        if(count <10){cout << "At least contain 10 lenght..";}
        else if( cdigit <2){ cout << "At least contain 2 digits....";}
        else if( !bletter){cout << "At least contain 1 letter...";}
        else{cout << "Only lettter and digits allowed....";}
     }

}