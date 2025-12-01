#include <iostream>
#include <vector>
using namespace std;

// This function checks if the vector is sorted in non-decreasing order
bool isSorted(vector<int>& v) {
    // Start from the second element (index 1)
    for (int i = 1; i < v.size(); i++) {
        // Compare with the previous element
        if (v[i] < v[i - 1]) {
            // If current element is smaller, it's not sorted
            return false;
        }
    }
    // If no problem found, it's sorted
    return true;
}

int main() {
    vector<int> v = {1, 2, 2, 4, 5};  // Try editing this with other values

    if (isSorted(v)) {
        cout << "✅ The vector is sorted." << endl;
    } else {
        cout << "❌ The vector is NOT sorted." << endl;
    }

    return 0;
}