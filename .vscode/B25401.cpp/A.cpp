#include <iostream>
using namespace std ;

void recurse (int n ){
    if (n<= 0){
        return ;
    }

    cout <<"I love to code " << endl ;
    recurse (n-1);
}

int main (){
    recurse(6);
}