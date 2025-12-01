#include <iostream>
#include <vectors>
using namespace std;

void nonzero(vector<int>v){
    int nonzeroindex=0;
    for(int i=0;i<v.size();i++){
        if(v[i]!=0){
            swap(v[i],v[nonzeroindex]);
            nonzeroindex++;

        }
    }
}

