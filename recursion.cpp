
//     #include <iostream>
// using namespace std;
// void fun(int i ,int sum){
//     if(i<1){
//         cout<<sum;
//         return;
        
//     }
    
    
//     fun(i-1,sum+i);

// }
// int main(){
//     fun(3,0);
// }

 int fun(int n){
    if(n==0){
        return ;

    }
    return n+fun(n-1);



}
int main(){
    fun(3);
}