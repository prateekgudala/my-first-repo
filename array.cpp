#include <iostream>
using namespace std;


void printArray(){
    int  arr[]= {1, -4, -3, -10, -1000};
    int size = sizeof(arr) / sizeof(arr[0]);
    for(int i=0;i<size;i++){
        cout << arr[i] <<" "<<endl;


    }
    
}


int main(){
    printArray();
    return 0;
}







