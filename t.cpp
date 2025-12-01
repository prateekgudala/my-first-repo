#include <iostream>
using namespace std;

int main(){
    int n =7;
    int sum = 0;
    
    for(int i=2;i<=n-1;i++){
        if(n%i==0){
            sum=i;
            break;

            
        }
    }
        
cout << "The first divisor of " << n << " is: " << sum << endl;

    
    return 0;
}
