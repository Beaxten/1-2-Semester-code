#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool subset(string str,string str1);

vector <char> split(const string &str ){
    vector <char> result;

    for(char ch : str){
        if(ch != ',' && ch != ' ' ){
            result.push_back(ch);
        }
    }
    return result;
}

int main(){

    string str , substr;
    cout << "Enter word: ";
    getline(cin,str);
    cout << "Enter word: ";
    getline(cin,substr);

    if(substr.length() > str.length()){
        swap(substr,str);
    }

  if(subset(str,substr)){
    cout << "word: " << substr << " is the subsequence of word: " << str;  
  }
  else{
    cout << "word: " << substr << " is not(----) the subsequence of word " << str; 
  }
    return 0;
}

bool subset(string str,string str1){
    vector <char> ch1 = split(str);
    vector <char> ch2 = split(str1);

    for(int i = 0;i < ch2.size() ;i++){  //take first character of subset
        int count2 = 0,count1 = 0;
        
       for(int j = 0; j < ch2.size() ;j++ ){  //count that same charater  in subset
           if(ch2[i] == ch2[j]){
            count2++;
           }
       }
       for(int j = 0;j<ch1.size();j++){  //count that character in parrent set
           if(ch2[i] == ch1[j]){
            count1++;
           }
       }
       if(count2 > count1){    //if that character of subset is more then in parrent set that mean is not subset
        return false;
       }

    }
    return true;
}