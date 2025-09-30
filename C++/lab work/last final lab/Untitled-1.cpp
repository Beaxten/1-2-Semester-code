#include<iostream>
#include<vector>
#include<string>
using namespace std;

vector<string> split(string str, char cha) {
    vector<string> result;
    string word = "";
    for (char ch : str) {
        if (ch == cha) {
            if (!word.empty()) {
                result.push_back(word);
                word = "";
            }
        } else {
            word += ch;
        }
    }
    if (!word.empty()) {
        result.push_back(word);
    }
    return result;
}

int main() {
    string str, team;
    cout << "Enter the match results:" << endl;
    getline(cin, str);
    cout << "Enter the team name:" << endl;
    cin >> team;

    int win_count = 0,draw=0,loss=0,goals=0,conceed=0;

    vector<string> words = split(str, ',');
    for (string word : words) {
        vector<string> match = split(word, ' ');
        if (match[0] == team) {
            if (stoi(match[1]) > stoi(match[3])) {
                goals += stoi(match[1]);
                conceed+=stoi(match[3]);
        
                win_count++;
            }
            else if (stoi(match[1]) == stoi(match[3])){
                goals += stoi(match[1]);
                conceed+=stoi(match[3]);
                draw++;
            }
            else{
                goals += stoi(match[1]);
                conceed+=stoi(match[3]);
                loss++;
            }
        } else if (match[2] == team) {
            if (stoi(match[3]) > stoi(match[1])) {
                goals += stoi(match[3]);
                conceed+=stoi(match[1]);
                win_count++;
            }
            else if (stoi(match[3]) == stoi(match[1])){
                goals += stoi(match[3]);
                conceed+=stoi(match[1]);
                draw++;
            }
            else{
                goals += stoi(match[3]);
                conceed+=stoi(match[1]);
                loss++;
            }
        }
    }

    cout << "Wins by " << team << ": " <<win_count<< endl;
    cout << "Losses by " << team << ": " <<loss<< endl;
    cout << "Draws by " << team << ": " << draw << endl;
    cout << "Goals scored by " << team << ": " << goals << endl;
    cout << "Goals conceeded by " << team << ": " << conceed << endl;
    cout << "Total points of " << team << ": " << (win_count*3)+draw << endl;
}