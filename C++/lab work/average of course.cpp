#include <iostream>
using namespace std;

int main(){
int nfs(0),nfc(0);

cout << "Enter Number of student: ";
cin >>nfs;
cout << "Enter number of courses: ";
cin >>nfc;


for(int i = 1;i<=nfs;i++)
   {

    cout << "Student no " << i << endl;
    float A(0),s(0);

    for(int j = 1;j<=nfc;j++)
        {
        int c(0);
        cout << "Enter course no " << j << ": ";
        cin >> c;
        s =s+c;
        }

    A = s/nfc;
    cout << "Total average: " << A << endl;
   }

    return 0;
}