#include <iostream>
using namespace std ;
int maxnum(int n , int array[]){
    if(n==1){
        return array[0] ;
    }
    return max(array[n-1],maxnum(n-1, array)) ;
}

int main() {
    int array[] = {1,255,345454,4000,55}; 
    cout << maxnum(5,array) << endl;
}   

