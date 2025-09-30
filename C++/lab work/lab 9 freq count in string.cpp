#include <iostream>
#include <string> // Include the string library
using namespace std;

int freq(string str1,char targ);

int main() {
    string str1;
    char targ;

    cout << "Put your statment: ";
    getline(cin,str1);
    cout << "targeted character: ";
    cin >> targ;

    cout << "Sample: " << str1 << "\ncharacter: " << targ << "\noccurence: " << freq(str1,targ);
    
    return 0;
}

int freq(string str1,char targ){
    int count = 0;

    for(int i= 0;i<str1.length();i++){
        if(str1[i] == targ)
        count++;
    }

    return count;
}