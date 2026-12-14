#include <iostream>
using namespace std ;
void pyramid(int n ){
    if (n<=0){
        return ;
    }
    pyramid(n-1);
    cout << (2*n-1)*'*' << " " <<endl;
    }

    int main (){
        pyramid(5);
    }
