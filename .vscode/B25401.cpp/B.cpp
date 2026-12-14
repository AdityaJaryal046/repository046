#include <iostream>
using namespace std ;


void numreturn(int n ){
    if (n<=0){
        return ;
    }
    numreturn(n-1);
    cout << n << endl ;
}

int main (){
    numreturn(6);
}








