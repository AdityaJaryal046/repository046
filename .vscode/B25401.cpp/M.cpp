#include <iostream>
using namespace std ;
int suffix (int n , int m, int array[]){
    if(m<=0){
        return 0;
    }
    return array[n-1] + suffix(n-1 ,m-1 ,array);
}
int main (){
    int array[] = {1,2,3,4,5,6} ;
    cout << suffix(6 ,4, array)<< endl;
}





