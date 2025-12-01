#include <iostream>
using namespace std;


int main(){
    int arr[5]={1,2,3,-1,-3};
    int size=5;
    
    
    int smallest =INT_MAX;
    int smallestIndex=-1;
    
    for(int i=0;i<size;i++){
        if(arr [i]<smallest){
            smallest =arr[i];
            smallestIndex=i;
            
        }
        

    }
    cout<<"the largest element is:"<<smallest<<"  at the index :"<< smallestIndex<<endl;
    return 0;
}
