//find the number that appears once , and others twice
#include<bits/stdc++.h>
using namespace std;

//BRUTE FORCE
// int appearsOnce(vector<int> arr){
//     int n = arr.size();

//     for(int i=0; i < n; i++){
//         int count = 0;
//         for (int j = 0; j < n; j++){
//             if(arr[j] == arr[i]){
//                 count++;
//             }
//         }
//         if (count==1){
//             return arr[i];
//         }
//     }
// }

//BETTER SOLUTION
// int appearsOnce(vector<int> arr){
//     map<int, int> mpp;

//     for(int i = 0; i<arr.size(); ++i){
//         mpp[arr[i]]++;
//     }

//     for(auto pair: mpp){
//         if(pair.second == 1){
//             return pair.first;
//         }
//     }

//     return 0;
// }

//OPTIMAL SOLUTION
int appearsOnce(vector<int> arr){
    int xorr = 0;
    for (int i = 0; i< arr.size(); ++i){
        xorr ^= arr[i];
    }
    return xorr;
}

int main(){
    vector<int> arr ={ 4, 4, 2, 2, 1, 1, 3};

    cout<<" The number is: "<< appearsOnce(arr);

    return 0;
}