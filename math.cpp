#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

void extraction() {
    long long n = 1000000000;  // 10^9
    vector<long long> ls;

    for(long long i = 1; i <= sqrt(n); i++) {
        if (n % i == 0) {
            ls.push_back(i);
            if (n / i != i) {
                ls.push_back(n / i);
            }
        }
    }

    sort(ls.begin(), ls.end());

    for(long long d : ls) {
        cout << d << " ";
    }
}

int main() {
    extraction();
    return 0;
}