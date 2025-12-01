#include <iostream>
#include <climits> // For INT_MIN and INT_MAX

using namespace std;


int nums[5]={1,-4,-3,-10,-1000};
int  largest = INT_MIN;
int smallest = INT_MAX;
int index_of_largest =0;
int index_of_smallest = 0;

int main() {
    for(int i = 0; i < 5; i++) {
        if(nums[i] > largest) {
            largest = nums[i];
            index_of_largest = i;
        }
        



        if (nums[i] < smallest) {
            smallest = nums[i];
            index_of_smallest = i;
        }
    }
    cout << "Largest number: " << largest  <<  " at index " << index_of_largest << endl; // Added semicolon
    cout << "Smallest number: " << smallest << " at index "<< index_of_smallest << endl; // Added semicolon
    return 0;
}
    

