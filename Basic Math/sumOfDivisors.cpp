#include <bits/stdc++.h>
using namespace std;

int sumOfDivisors (int n) {
    int totalSum = 0;
    for (int i=1; i<=n; i++) {
        if (n % i == 0) {
            totalSum += i;
        }
    }

    return totalSum;
}

long long sumOfNDivisors (int n) {
    int totalSum = 0;
    for (int i=1; i<=n; i++) {
        totalSum += sumOfDivisors(i);
    }
    return totalSum;
}

int main() {
    int n;
    cin >> n;
    cout << sumOfNDivisors(n);
    return 0;
}