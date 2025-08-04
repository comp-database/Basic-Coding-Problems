#include<bits/stdc++.h>
using namespace std;

bool isPalindrome(int n) {
    int revNum = 0;
    int dup = n;

    while (dup > 0) {
        int last = dup % 10;
        revNum = revNum * 10 + last;
        dup = dup / 10;
    }

    if (revNum == n) {
        return true;
    } else {
        return false;
    }
}

int main() {
    for (int i=100; i<150; i++) {
        if (isPalindrome(i)) {
            cout << i << " ";
        }
    }

    cout << " are the palindromes in the given range";
}