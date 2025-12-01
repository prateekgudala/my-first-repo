#include <iostream>
#include <vector>
using namespace std;


bool issorted(vector<int>& v){
    for(int i=1;i<v.size();i++){
        if (v[i] < v[i - 1]) {
            return false;
        }

    return true;
}


int main(){
    vector <int> v={1, 2, 57, 4, 5}; 
    if (issorted(v)) {
        cout << "✅ The vector is sorted." << endl;
    } else {
        cout << "❌ The vector is NOT sorted." << endl;
    }
    return 0;
}