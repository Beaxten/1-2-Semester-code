#include <iostream>
#include <limits>
#include <cctype>
using namespace std;


int main()
{
double f, c, k, g, Calculation;
int choice;
char continueprogram, choice1;
bool valid;
    do {
         do{valid = true;
            cout << "put Temperature value: ";
            cin >> g;
            if (cin.fail()) {
               
                cout << "invalid input\n";
                cout << "Put only numeric value.\n";
            }
            else{
                valid = false;
            }

            }while (valid);
            cout << endl;
            cout << "what its unit.Celciuse(1),kelvin(2),frahnite(3) only(1 or 2 or 3): ";
            do{ 
                cin >> choice;
                if (choice == 1 || choice == 2 || choice == 3){
                    
                    valid = false;
                }
                else {
                    cout << "invalid input\n";
                    cout << "put only 1 or 2 or 3 : ";
                    valid = true;
                }        
            }while (valid);
        cout<<"TO which unit you required\n ";
        cout<<"frahnite(f)"<<endl;
        cout<<"celciuse(c)"<<endl;
        cout<<"kelvin(k)"<<endl;
        cout<<"Put (k),(c),(f): ";
        do{
            cin>>choice1;
            choice1 = tolower(choice1);
            if (choice1 == 'k' || choice1 == 'c' || choice1 == 'f'){}
            else {
                cout << "invalid input.Put only k or c or f\n";
                cout << "Put here: ";
                valid = true;
            }}while(valid);
            if(choice1 == 'f') {  
                    if (choice == 1){
                    Calculation = (g*9/5) + 32;
                    cout <<"your temperature is  " << Calculation << " farhanite"<< endl;
                    }
                    else if (choice == 2){
                        Calculation =((g*9/5) + 32) - 273;
                        cout <<"your temperature is " << Calculation << " farhanite"<< endl;
                    }
                    else if (choice == 3 ){
                        Calculation = g;
                        cout <<"your temperature is " << Calculation << " farhanite"<< endl;
                    }
                    else {
                        cout << "invalid information put only 1 or 2 or 3"<< endl;}
                    }
            else if (choice1 == 'c') {
                     if (choice == 1){
                        Calculation = g;
                        cout << "your  temperature in celciuse " << Calculation << " C\n";}                        
                    else if (choice == 2){
                        Calculation = (g-273);
                        cout << "your  temperature in celciuse " << Calculation << " C\n";}
                    else if (choice == 3){
                        Calculation = (g)*5/9 -32;
                        cout << "your  temperature in celciuse " << Calculation << " C\n";}
                    else {
                        cout << "invalid information put only 1 or 2 or 3"<< endl;}
                    }
            else if (choice1 == 'k'){
                    if (choice == 1){
                        Calculation = (g + 273);
                        cout << "your temperature in kelvin" << Calculation << "k\n";}
                    else if (choice == 2){
                        Calculation = g;
                        cout << "your temperature in kelvin" << Calculation << "k\n";
                    }
                    else if (choice == 3){
                        Calculation = (((g)*5/9-32)+273);
                        cout << "your temperature in kelvin" << Calculation << "k\n";
                    }
                    else {
                        cout << "invalid information put only 1 or 2 or 3"<< endl;}
          }     
      cout << "coninue program or not (y/n): ";
      cin >> continueprogram;
    }   while (continueprogram == 'y' || continueprogram == 'Y');
     cout << "good bye!!" << endl;
     cout << "Exciting............";
     return 0;
      }