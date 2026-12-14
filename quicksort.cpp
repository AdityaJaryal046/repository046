#include <iostream>
using namespace std ;
int partition  (int array[], int low , int high){
    int pivot = array[low] ;
    int p = low + 1;
    int q = high;

    while(p<=q){
        while(p<=high and array[p] <= pivot){
            p++;
        }
        while(q>=low and array[q] > pivot){
            q--;
        }

        if(p<q){
            swap(array[p],array[q]);
        }
    }
    swap(array[q],array[low]);
    return q;
}
void quicksort(int array[],int low ,int high){
    if(low>=high){
        return ;
    }
    int d = partition(array,low , high);
    quicksort(array,low,d-1);
    quicksort(array,d+1,high);
}

