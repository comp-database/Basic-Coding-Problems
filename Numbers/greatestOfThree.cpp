#include<bits/stdc++.h>
using namespace std;

int main() {
    int a = 1, b = 2, c = 3;

    // int largest = max(a, (b, c));
    // cout << largest;

    if (a>b && a>c) {
        cout << "Largest: " << a << endl;
    } else if(b>a && b>c) {
        cout << "Largest: " << b << endl;
    } else {
        cout << "Largest: " << c << endl;
    }
}