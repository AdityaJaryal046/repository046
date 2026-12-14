#include <iostream>
using namespace std ;
// int fib(int n){
//     if (n <= 0 ){
//         return 0 ;
//     }
//     else if (n == 1 ){
//         return 1 ;
//     }
//     else {
//         return fib(n-1)+fib(n-2);
//     }
// }

// int main (){
//     int n ;
//     cin >> n;
//     cout << fib(n) << endl;
// }


int fibo(int n){
    int a = 0;
    int b = 1;
    if (n<=0){
        return 0;
    }
    else if (n == 1){
        return 1;
    }
    else {
        for(int i = 2 ; i<=n  ; i++){
            int nextterm = a+b;
            a = b;
            b = nextterm;
        }
    }
    return b ;

}
int main (){
    cout << fibo(9) << endl;
}