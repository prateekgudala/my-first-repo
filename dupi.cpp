#include <iostream>
#include <vector>
using namespace std;

vector<int> removedupilicates(vector<int>& v) {
    if(v.size()==0) return {};
    vector<int> ans;
    ans.push_back(v[0]);
    for(int i = 1; i < v.size(); i++) {
        if(v[i] != ans.back()) {
            ans.push_back(v[i]);
        }
        ;
    }
    return ans;

}

int main(){
    vector<int> v = {1, 2, 2, 4, 5, 5, 6}; // Example vector with duplicates
    vector<int> result = removedupilicates(v);
    
    cout << "Vector after removing duplicates: ";
    for(int num : result) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
    
