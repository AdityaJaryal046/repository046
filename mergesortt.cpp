#include <iostream>
using namespace std ;

void merge(int array[] , int low , int mid , int high ){

    int n  = (high - low  + 1) ;
    int temp[n] ;
    int i = low ;
    int j = mid + 1 ;
    int k = 0;

    while(i<=mid and  j<=high){

        if(array[i] < array[j]){
            temp[k] = array[i];
            i++;
        }

        else{
            temp[k] = array[j];
            j++;
        }
        k++;
    }

    while(i<= mid){
        temp[k] = array[i];
        k++;
        i++;
    }

    while(j<= high){
        temp[k] = array[j];
        j++;
        k++;
    }

    for (int k = 0 ; k < n; k++){
        array[k+low] = temp[k];
    }
}


void mergesort(int array[], int low , int high ){
    if(low>=high){
        return;
    } 


    int mid = (high+low)/2;



  
    mergesort(array,low,mid );
    mergesort(array,mid+1,high);
    merge(array,low,mid,high);
}

int main (){
    int array[] = {4,7,2,9,6,0};
    int len = sizeof(array)/sizeof(array[0]);
    mergesort(array,0,len-1);

    for(int i = 0 ; i<len ; i++){
        cout << array[i] << " "; 
    }
    cout << endl;
}