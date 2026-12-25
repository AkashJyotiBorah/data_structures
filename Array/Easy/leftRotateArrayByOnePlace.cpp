// Given an array of N integers, left rotate the array by one place.

#include<bits/stdc++.h>
using namespace std;

void leftRotateArray(int arr[], int n){
    int temp = arr[0];

    for(int i = 1; i <n; i++){
        arr[i-1] = arr[i];
    }
    arr[n-1] = temp;
}

int main(){
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    leftRotateArray(arr, n);

    cout << "The final array is: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}