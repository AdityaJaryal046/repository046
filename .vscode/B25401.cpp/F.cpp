#include <iostream>
using namespace std ;

void evenindices(int n,int arr[]){
    if (n<=-1){
        return ;
    }
    if(n%2 == 0){


        cout << arr[n] << " ";    
    }
    evenindices (n-1 , arr);
}
int main(){
    int arr[] = {1,2,3,4,5};
    evenindices ( 5,arr);
}