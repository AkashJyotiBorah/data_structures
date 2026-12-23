//check if the array is sorted 

#include<bits/stdc++.h>
using namespace std;

int isSorted(int arr[], int n){ // TC = O(n)
    for(int i =1; i< n; i++){
        if(arr[i] >= arr[i-1]){

        }
        else{
            return false;
        }
    }
    return true;
}

int main(){
    // int arr[] = {2, 4, 1, 7, 7, 9};
    int arr[] = { 1, 1, 3, 6, 7, 10};
    
    int n = sizeof(arr)/ sizeof(arr[0]);

    if (isSorted(arr, n)) {
        cout << "Sorted";
    } else {
        cout << "Not Sorted";
    }

    return 0;
}