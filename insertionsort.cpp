#include <iostream>
using namespace std ;

void insertionsort (int  arr[] , int  n){
    int i = 1;
    int j = i -1 ;
    for (i = 1 ;  i < n ; i++ ){
        int temp = arr[i];
        while(j>=0 and arr[j] > temp){
            arr[j] = arr[j+1];
            j--;
        }
        arr[j+1] = temp;

        }
    }



