// Print all divisors of a number .

#include<bits/stdc++.h>
using namespace std;

// void allDivisors(int n){ // bruteforce approach, TC = O(n)
//     for( int i = 1; i < n; i++){
//         if(n % i== 0){
//             cout << i << " ";
//         }
//     }
// }

void printDivisors(int n){   // Optimize apporoach,  TC = O(sqrt(n))
    vector<int> ls;
    for(int i = 1; i<=sqrt(n); i++){
        if(n%i==0){
            ls.push_back(i);
            if ((n/i)!= i ) {
                ls.push_back(n/i);
            }
        }
    }
    sort(ls.begin(), ls.end());
    for (auto it : ls) {
        cout << it << " ";
    }
}

int main(){
    int n;
    cin >> n;
    // allDivisors(n);
    printDivisors(n);

    return 0;
}