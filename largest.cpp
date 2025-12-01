#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v={10, 20, 30, 40, 50};
    int maxelement = v[0];
    for(int i=0;i<v.size();i++){
        if(v[i]>maxelement){
            maxelement = v[i];
        }
    }
    cout << "Largest element: " << maxelement << endl;
    return 0;
}

