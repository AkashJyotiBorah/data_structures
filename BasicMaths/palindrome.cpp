// Problem Statement: Given an integer N, return true if it is a palindrome else return false.

#include<bits/stdc++.h>
using namespace std;

string revNum(int n){
    int revNum = 0;
    int dup = n;

    while (n > 0){
        int lastdigit = n % 10;
        revNum = (revNum *10) + lastdigit;
        n = n /10;
    }
    if(dup == revNum) return "True";
    else return "False";
}

int main() {
    int n;
    cin >> n;
    cout << revNum(n);

    return 0;
}