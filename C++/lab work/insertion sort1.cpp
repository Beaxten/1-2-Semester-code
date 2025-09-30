#include <iostream>
#include <array>
#include <ctime>

using namespace std;

void bubblesort1 (array<int,4> & arr1){
    for(int i =0;i<arr1.size();i++){
        arr1[i] = rand()%100;
        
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
    for(int i = 0;i<arr1.size();i++){
        cout << arr1[i] << " ";
    }
}
void bubblesort2 (array<int,7>& arr2){
    
    for(int i =0;i<arr2.size();i++){
        arr2[i] = rand()%100;
        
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
    for(int j = 0;j<arr2.size();j++){
        cout << arr2[j] << " ";
    }
}

int main(){
    array<int,4>arr1;
    array<int,7>arr2;
    array<int,11>arr3{0};
    srand(time(0));

    bubblesort1(arr1);   

    cout << endl << "2nd array" << endl;

    bubblesort2(arr2);   

    cout << endl << "insertion sort" << endl;

    int i(0),j(0),k(0);

    for(k=0;i < arr1.size() && j < arr2.size();k++){
        if(arr1[i] < arr2[j]){
           arr3[k] = arr1[i];
           i++;
        }
        else{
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

    for(int ind = 0;ind<arr3.size();ind++){
        cout << arr3[ind] << " ";
    }
    
    return 0;
}