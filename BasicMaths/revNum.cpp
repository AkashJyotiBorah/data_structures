// Problem Statement: Given an integer N return the reverse of the given number.

#include<bits/stdc++.h>
using namespace std;

int revNum(int n){
    int revNum = 0;

    while (n > 0){
        int lastdigit = n % 10;
        revNum = (revNum *10) + lastdigit;
        n = n /10;
    }
    return revNum;
}

int main() {
    int n;
    cin >> n;
    cout << revNum(n);

    return 0;
}