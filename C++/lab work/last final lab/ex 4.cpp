#include <iostream>
#include <vector>

using namespace std;

void anagram(string &str1,string &str2);

vector <char> deliminator(const string &str){

vector <char> result;

    for(char ch : str){
        if(!(ch == ' ' || ch == ',')){
            
                result.push_back(ch);
           
        }
    }

return result;
}

int main (){

string str1 , str2;
cout << "Enter first word: ";
getline(cin,str1);
cout << "Enter second word: ";
getline(cin,str2);

anagram(str1,str2);

    return 0;
}

void anagram(string &str1,string &str2){

    vector <char> ch1 = deliminator(str1);
    vector <char> ch2 = deliminator(str2);
    bool t = true;

    for(int i = 0; i < ch1.size() ; i++ ){
        int count1 = 0,count2 = 0;
        
        for(int j = 0;j<ch1.size();j++){
            if(ch1[i] == ch1[j]){
                count1++;
            }
            if(ch1[i] == ch2[j]){
                count2++;
            }
        }
        if(count1 != count2){
          t = false;
        }

    }
    if(!t){
        cout << "it's not anagram....";
    }
    else{
        cout << "it is anagram.......";
    }
    
}