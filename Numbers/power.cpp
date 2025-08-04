#include<bits/stdc++.h>
using namespace std;

//2097152

int main() {
    // int base = 2;
    // int power = 5;
    // int ans = 1;

    // while (power != 0) {
    //     if (power % 2 == 0) {
    //         base = base * base;
    //         power = power / 2;
    //     } else {
    //         ans *= base;
    //         power--;
    //     }
    // }

    int R = 14, N = 41;
    int ans = 1;

    while (N != 0) {
        if (N % 2 == 0) {
            R = R * R;
            N = N/2;
        } else {
            ans *= R;
            N--;
        }
    }

    ans = ans % 1000000007;

    cout << ans;
}