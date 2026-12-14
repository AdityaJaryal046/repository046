#include <iostream>
using namespace std;
int binarysearch(int target,int start , int stop, int array[]){
    int mid =(start + stop )/2 ;
    if(start > stop){
        return 0;
    }
    if (array[mid] == target){
        return mid;
    }
    if (array[mid] >= target){
        stop = mid - 1;
        return binarysearch(target , start, stop ,array);
    }
    else{
        start = mid + 1 ;
        return binarysearch(target ,start,stop, array);
    }
}
int main (){
    int array[] = {1,2,3,4,5,6,7,8,9,12,13};
    cout << binarysearch(5,0,10,array);
}
