#include <iostream>
using namespace std ;

void binaryconversion (int n ){
    if (n<=0){
        return ;
    }

    binaryconversion(n/2);
    cout << n%2 <<endl;
}

int main(){
    binaryconversion(11);
}