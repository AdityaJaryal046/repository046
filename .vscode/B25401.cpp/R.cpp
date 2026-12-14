#include <iostream>
using namespace std ;
bool palindromes (int n ,int  array[]){
    if(n<=1){
        return true ;
    }
    if (array[0] != array[n-1]){
        return false ;
    }
    palindromes(n-2, array+1);
}
int main(){
    int array[]  = {1,2,3,3,2,1};
    cout << palindromes(6,array) << endl;
    
}