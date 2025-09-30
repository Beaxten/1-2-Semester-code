#include <iostream>
#include <vector>

using namespace std;

vector<string> split(string finp,char cha);
void findreplace(string &str);

int main(){
    string input ;
    int choos = 0;
    cout << "Enter paragraph: " ;
    getline(cin,input);

    cout << "Find and replace choose '1' " << endl <<
            "Word Counter choose '2' " << endl <<
            "Sentences choose '3' " <<endl <<
            "Articles (a, an ,the) choose '4' " <<endl <<
            "Spaces choose '5' " ;
    cin >> choos;

     if(choos == 1){
        findreplace(input);
     }  
     else if(choos == 2){

     } 
     else if(choos == 3){

     }
     else if(choos == 4){

     }
     else if(choos == 5){

     }
     else
     cout << "wrong slection......";
     return 0;
}


vector<string> split(string finp,char cha,bool t){

    string word = "";
    vector<string> result;

    for(char ch : finp){    
     
        if(ch == cha && !t ){ //simple spliting
            if(!word.empty()) {
            result.push_back(word);
            word = "";}
        }
        else if(t  && (ch == ' ' || ch == cha || ch == '!' || ch == '.' || ch == '?' )){ //spliting for paragraph
            
            if(!word.empty()) {
                result.push_back(word);
                word = "";}
            
        }
        else if(!t){
            word+=ch;
            }
           if(t){
            word+=ch;}
        if(t  && (ch == ' ' || ch == cha || ch == '!' || ch == '.' || ch == '?' )){
            if(!word.empty()) {
                result.push_back(word);
                word = "";}
        }
  
    }
    
    if(!word.empty()){
    result.push_back(word);}
        
        return result;
    
}

void findreplace(string &str){
    vector <string> vect = split(str , ',' , true);
    string str1,str2,sentence;
    bool t =false;

    cout << "search word:  " ;
    cin >> str1;
    cout << "Enter word that will replace: ";
    cin >> str2;

    for(int i = 0;i < vect.size();i++){
        if(vect[i] == str1){
            vect[i] = str2;
          t = true;
        }
        sentence += vect[i];
    }
    
    if(t){
        cout << "The word " << str1 << " has been change to " << str2 <<endl <<
        sentence ;
    }
}