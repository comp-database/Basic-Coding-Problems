#include<bits/stdc++.h>
using namespace std;

int main() {
    int number = 10;

    int root = sqrt(number);

    for (int i=1; i<=root; i++) {
        if (i*i == number) {
            cout << i << ", ";
        } else {
            if (number % i == 0) {
                cout << i << ", ";
                cout << number/i << ", ";
            }
        }
    }
} 