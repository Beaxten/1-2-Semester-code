#include <iostream>
#include <vector>

using namespace std;

string largword(const string* str);
vector <string> split(const string* str);

int main(){

    string input;
    cout << "Enter line: ";
    getline(cin,input);
    string* input1 = &input;
   

    cout << "The largest word: " << largword(input1);

}

string largword(const string* str){
    vector <string> word = split(str);
    int count = 0,count2 = 0,j = 0;

    for(int i = 0;i < word.size();i++){
        count2 = 0;
       for(char ch : word[i]){
        count2++;
       }
       if(count2 > count){
        count = count2;
        j = i;
       }
    }

    return word[j];
}

vector <string> split(const string* str){
    vector <string> result;
    string word = "";

    for(char ch : *str){
       if(ch == ' ' || ch == ',' || ch == '.' || ch == '?' || ch == '!' ){
        if(!word.empty()){
            result.push_back(word);
            word = "";
        }
       }
       else{
        word += ch;
       }
    }
    if(!word.empty()){
        result.push_back(word);
        word = "";
    }
    return result;

}