#include <bits/stdc++.h>
using namespace std;

vector<int> calculateGcd (vector<int> n) {
    int temp;
    if (n[0] < n[1]) {
        temp = n[0];
        n[0] = n[1];
        n[1] = temp;
    }

    n[0] = n[0] % n[1];
    return n;
}

vector<int> gcd (vector<int> n) {
    vector<int> temp(2);
    while (n[0] != 0) {
        temp = calculateGcd(n);
        n[0] = temp[0];
        n[1] = temp[1];
    }

    return n;
}

int main() {
    vector<int> n(2);
    cin >> n[0];
    cin >> n[1];

    cout << "GCD of numbers is: " << gcd(n)[1];

    return 0;
}