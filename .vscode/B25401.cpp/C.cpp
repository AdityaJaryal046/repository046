#include <iostream>
using namespace std;

void recurse(int n ){
    if (n<=0){
        return ;
    }
    cout << n << endl;
    recurse (n-1);
} 
int main (){
    recurse(8);
}
