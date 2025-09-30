#include <iostream>
#include <vector>

using namespace std;

vector<string> split(string finp,char cha){

    string word = "";
    vector<string> result;

    for(char ch : finp){           //Barca 1 Sevilla 0, Real Madrid 1 Barca 1, Barca 3 Valencia 1, Villarreal 2 Barca 1, Espanyol 2 Barca 4

        if(ch == cha){
          if(!word.empty()) {
            result.push_back(word);
            word = "";}
        }
       else {
            word+=ch;
        }
    }
    if(!word.empty()){
    result.push_back(word);}
     
     return result;
    
}

int main(){
    string input ;
    cout << "Enter matches information: " ;
    getline(cin,input);
    string specteam;
    cout << "Enter any team: ";
    cin >> specteam;

vector<string> individual = split(input,',');

int win = 0, draw = 0 ,defeat = 0,scored = 0,conceded = 0 ,point = 0;

for(string clause : individual){
    vector <string> match = split(clause , ' ');
     
    if (match[0] == specteam){
        if(match[1] > match[3] ){
            point+=stoi(match[1]);
            conceded+=stoi(match[3]);
            win++;
        }
        else if(match[1] == match[3]){
            point+=stoi(match[1]);
            conceded+=stoi(match[3]);
            draw++;
        }
        else{
            point+=stoi(match[1]);
            conceded+=stoi(match[3]);
            defeat++;
        }
    }
   else if (match[2] == specteam){
    if(match[1] < match[3] ){
        point+=stoi(match[3]);
        conceded+=stoi(match[1]);
        win++;
    }
    else if(match[1] == match[3]){
        point+=stoi(match[3]);
        conceded+=stoi(match[1]);
        draw++;
    }
    else{
        point+=stoi(match[3]);
        conceded+=stoi(match[1]);
        defeat++;
    }
    }
}

cout << "wins: " << win <<endl <<
"draw: " << draw << endl <<
"defeat: " << defeat << endl <<
"pounts: " << point << endl <<
"conceded: " << conceded ;
return 0;
}

