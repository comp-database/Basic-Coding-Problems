#include<bits/stdc++.h>
using namespace std;

bool isPrime(int n) {
    int root = static_cast<int>(sqrt(n));
    int count = 0;

    for (int i=1; i<=root; i++) {
        if (n % i == 0) {
            count++;
        }
    }

    if (n == 1) {
        return false;
    } 
    if (count > 1) {
        return false;
    } else {
        return true;
    }
     
}

int main() {
    for (int i=10; i<=16; i++) {
        if (isPrime(i)) {
            cout << i << " ";
        }
    }

}