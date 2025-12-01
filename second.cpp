#include <iostream>
using namespace std;

int main(){
   int  arr[]={10,20,80,30};
   int  n=sizeof (arr)/sizeof (arr[0]);
   int first=INT_MIN;
   int sec=INT_MIN;
   for(int i=0;i<n;i++){
    if(first<arr[i]){
        sec=first;
        first=arr[i];
         
    }
    else if (arr[i]>sec && arr[i]!=first){
        sec=arr[i];
    }
   }
   cout<<sec;


}
