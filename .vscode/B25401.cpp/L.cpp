#include <iostream>
using namespace std ;

int summation (int n , int array[]){
    if (n<=0){
        return 0 ;
    }
    return array[n-1] + summation(n-1,array);
}

int main (){
    int array[] = {5,2,3,4,7};
    cout << summation(5 , array) << endl ;
}










