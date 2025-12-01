#include <iostream>
using namespace std;

void changeValue(int x) {
    cout << "Inside function BEFORE change: x = " << x << endl;
    x=20
    
    cout << "Inside function AFTER change: x = " << x << endl;
}

int main() {
    int a = 10;
    cout << "Before calling function: a = " << a << endl;

    changeValue(a);

    cout << "After calling function: a = " << a << endl;

    return 0;
}