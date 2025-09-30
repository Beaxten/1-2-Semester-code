#include<iostream>
using namespace std;

int main(){
    char text[100];
    int count = 0;

    char* charptr = text;

    cout << "Enter name: ";
    cin.getline(text, 100);

    while(*(charptr++) != '\0') count ++;
    cout << "the lenght of word is: " << count << endl;

    char txt1[100],txt2[100];
    char* txt1ptr = txt1,*txt2ptr = txt2;

    cout << "enter next txt: " ;
    cin.getline(txt1,100);

    while(*(txt2ptr++) = *(txt1ptr++) );

    cout << txt2 ;

}