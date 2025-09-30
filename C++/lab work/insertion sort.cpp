#include <iostream>
#include <array>
#include <ctime>

using namespace std;

void bubblesort1 (array<int,5> & arr1){
    for(int i =0;i<arr1.size();i++){
        arr1[i] = rand()%100;
        cout << arr1[i] << endl;
    }

    for(int i =0 ;i<arr1.size()-1; i++){   
        for(int j = 0;j<arr1.size()-i-1;j++){  
                                        
            if(arr1[j]>arr1[j+1]){
                arr1[j] = arr1[j]+arr1[j+1];
                arr1[j+1] = arr1[j]-arr1[j+1];
                arr1[j] = arr1[j]-arr1[j+1];
            }
        }
    }
}
void bubblesort2 (array<int,12>& arr2){
    
    for(int i =0;i<arr2.size();i++){
        arr2[i] = rand()%100;
        cout << arr2[i] << endl;
    }

    for(int i =0 ;i<arr2.size()-1; i++){   
        for(int j = 0;j<arr2.size()-i-1;j++){  
                                        
            if(arr2[j]>arr2[j+1]){
                arr2[j] = arr2[j]+arr2[j+1];
                arr2[j+1] = arr2[j]-arr2[j+1];
                arr2[j] = arr2[j]-arr2[j+1];
            }
        }
    }
}

int main(){
    array<int,5>arr1;
    array<int,12>arr2;
    array<int,17>arr3{0};
    srand(time(0));

    bubblesort1(arr1);   //e.g 2 4 5 7 8

    bubblesort2(arr2);   //e.g 3 5 6 9 10 12 15

    int i(0),j(0),k(0);

    for(k=0;i < arr1.size() && j < arr2.size();k++){
        if(arr1[i] < arr2[j]){
           arr3[k] = arr1[i];
           i++;
        }
        if(arr2[j] < arr1[i]){
            arr3[k] = arr2[j];
            j++;
        }
         
    }

    for(;k<arr3.size();k++){
        if(i<arr1.size()){
            arr3[k] = arr1[i];
            i++;
        }
        if(j<arr2.size()){
            arr3[k] = arr2[j];
            j++;
        }
    }

    for(int k = 0;k<arr3.size();k++){
        cout << arr3[k] << endl;
    }
    
    return 0;
}