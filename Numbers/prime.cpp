#include<bits/stdc++.h>
using namespace std;

int main() {
    int number = 1;
    int root = static_cast<int>(sqrt(number));
    int count = 0;

    for (int i=1; i<=root; i++) {
        if (number % i == 0) {
            count++;
        }
    }

    if (count > 1) {
        cout << "The number is not a prime number." << endl;
    } else {
        cout << "The number is a prime number." << endl;
    }
}