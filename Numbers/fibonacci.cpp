#include<bits/stdc++.h>
using namespace std;

int main() {
    int a = 0;
    int b = 1;
    int temp = 0;

    int n = 0;

    if (n == 0) {
        cout << 0;
    } else {
        cout << a << " ";
        cout << b << " ";
        for (int i=1; i<n; i++) {
            temp = a;
            a = b;
            b = temp + b;
            cout << b << " ";
        }
    }
}