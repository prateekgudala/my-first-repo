#include <iostream>
using namespace std;
 int linearSearch(int arr[],int size,int target){
    for(int i=0;i<size;i++){
        if(arr[i]==target){
            return i;
        }

    }
    return -1;
 }

 int main(){
    int arr[]={1,2,4,5,9,100,190};
    int size=7;
    int tareget=100;
    int target=linearSearch(arr,7,100);
    cout<<"target is at index :"<<target<<endl;
    return 0;
    

 }