#include <iostream>
#include <vector>

using namespace std;

vector<string> split(string finp,char cha);
void findreplace(string &str);
int wordcount(const string &str);
int sentences(const string &str);
int article(const string &str);
int space(const string &str);

int main(){
    string input ;
    int choos = 0;
    cout << "Enter paragraph: " ;
    getline(cin,input);

   do{ cout << "Find and replace choose '1' " << endl <<
            "Word Counter choose '2' " << endl <<
            "Sentences choose '3' " <<endl <<
            "Articles (a, an ,the) choose '4' " <<endl <<
            "Spaces choose '5' " ;
    cin >> choos;

     if(choos == 1){
        findreplace(input);
        cout << endl<< endl;
     }  
     else if(choos == 2){
       cout << "NO of words: " << wordcount(input)<< endl << endl;
     } 
     else if(choos == 3){
        cout << "NO of sentences: " << sentences(input)<< endl << endl;
     }
     else if(choos == 4){
         cout << "No of articles: " <<article(input) << endl<< endl;
     }
     else if(choos == 5){
        cout << "NO of spaces: " << space(input) << endl << endl;
     }
     else
     cout << "wrong slection......"<< endl << endl;

    }while(true);
     return 0;
}


vector<string> split(string finp,char cha,bool t,bool t1){

    string word = "";
    vector<string> result;

    for(char ch : finp){    
     
        if(ch == cha && !t && !t1 ){ //simple spliting
            if(!word.empty()) {
            result.push_back(word);
            word = "";}
        }
        else if(t  && !t1 && (ch == ' ' || ch == cha || ch == '!' || ch == '.' || ch == '?' )){ //spliting for paragraph
            
            if(!word.empty()) {
                result.push_back(word);
                word = "";}
            
        }
        else if(t1 &&  ( ch == '!' || ch == '.' || ch == '?' ) ){   //split for sentences
            if(!word.empty()) {
                result.push_back(word);
                word = "";}
        }
        else if(!t){
            word+=ch;
            }
           if(t){
            word+=ch;}
           
        if(t && !t1  &&  (ch == ' ' || ch == cha || ch == '!' || ch == '.' || ch == '?' )){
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
    vector <string> vect = split(str , ',' , true ,false);
    string str1,str2,sentence;
    bool t =false;
    bool t1 = false;
    string str3;


    cout << "search word:  " ;
    cin >> str1;
  do{  cout << "Enter word that will replace: ";
    cin.ignore();
    getline(cin,str2);
    str3 = str2;

    t1 = false;
   
    vector<string> vectstr2 = split(str2,' ' , true , false);

    for(int i = 0;i<vectstr2.size();i++){
          if(vectstr2[i] == " "){
             cout << "chose only word.." << endl << endl;
             t1 = true ;
          }
    }}while(t1);

    for(int i = 0;i < vect.size();i++){
        if(vect[i] == str1){
            vect[i] = str3;
          t = true;
        }
        sentence += vect[i];
    }
    
    if(t){
        cout << "The word " << str1 << " has been change to " << str3 <<endl <<
        sentence << endl << endl ;
    }
}

int wordcount(const string &str){
    vector <string> words = split(str,' ',false , false);
    int count =0;

    for(string word : words){
        count ++;
    }
    return count;
}

int sentences(const string &str){
vector <string> sent = split(str,'.',true,true);
int count = 0;

for(string sentenc : sent){
    count ++;
}

return count;
}


int space(const string &str){

    int count = 0;
    
    for(char ch : str){
             
            if(ch == ' ' ){ 
             count ++;
               }
               
    }
return count;
}

int article(const string &str){
    vector <string> vect = split(str , ',' , true ,false);
    int count = 0;

    for(int i = 0;i<vect.size();i++){
        if(vect[i] == "a" || vect[i] == "an" || vect[i] == "the" ){
            count++;
        }

    }
    return count;
}
