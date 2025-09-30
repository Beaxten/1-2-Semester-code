#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>

using namespace std;

unsigned long fact(int n){
    if(n == 0){
        return 1;
    }
    return n*fact(n-1);
}

int main(){
    int n = 0;
    cout << "Enter number: ";
    cin >> n;

    if(n > 26){
        cout << "wrong input value must be lesser then 26 ";
        return 0;
    }

     long a = fact(n);

    cout << "NO of possible way: " << a << endl;
    
    vector <char> ch;
    
    for(int i = 0;i<n;i++){
        ch.push_back(97+i);
    }

    do {
        for (char c : ch) {
            cout << c;
        }
        cout << " ";
       
    } while (next_permutation(ch.begin(), ch.end()));
   
    
    return 0;
}

//abc acb cab cba bca bac  abc 2 loop    (6/2) outer loop final, outer loop 1 less swap  but last output given before last swap don't need
//           |       |        |                                                              
//abcd abdc adbc dabc dacb dcab cdab cdba...    3 loop     (24/3)outer loop
//    |              |              |

