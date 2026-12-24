//Largest element in an array 
#include<bits/stdc++.h>
using namespace std;

int inputArray(int arr[], int n){// time complexity O(n)
    int largest =  arr[0];
    for (int i = 0; i<n; i++){
        if(arr[i] > largest){
            largest = arr[i];
        }
    }
    return largest;
}

int main(){
    int arr[] = {2, 5, 10, 5, 3, 4};
    int n = 6;

    int largest = inputArray(arr, n);
    cout << "largest element: " << largest;
    return 0;
}