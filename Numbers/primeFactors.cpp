#include<bits/stdc++.h>
using namespace std;

bool isPrime(int number) {
    int count = 0;
    int root = sqrt(number);

    for (int i=1; i<=root; i++) {
        if (number % i == 0) {
            count++;
        }
    } 

    if (number == 1) {
        return false;
    }
    if (count > 1) {
        return false;
    } else {
        return true;
    }
}

int main() {
    int n = 35;
    int root = sqrt(n);

    for (int i = 1; i<=n; i++) {
        if (i*i == n) {
            if(isPrime(i)) {
                cout << i << ", ";
            }
        } else {
            if (n % i == 0) {
                if (isPrime(i)) {
                    cout << i << ", ";
                }
            }
        }
    }
}