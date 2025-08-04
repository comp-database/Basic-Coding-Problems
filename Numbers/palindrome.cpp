#include<bits/stdc++.h>
using namespace std;

int main() {
    int a = 101;
    int revNum = 0;
    int dup = a;

    while (dup > 0) {
        int last = dup % 10;
        revNum = revNum * 10 + last;
        dup = dup/10;
    }

    if (a == revNum) {
        cout << revNum << " hey";
    } else {
        cout << revNum;
    }
}