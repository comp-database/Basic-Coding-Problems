#include<bits/stdc++.h>
using namespace std;

bool isPerfect(int number) {
    int sum = 0;

    for (int i=1; i<number; i++) {
        if (number % i == 0) {
            sum += i;
        }
    }

    if (sum == number) {
        return true;
    } else {
        return false;
    }
}

int main() {

    int number = 28;

    if (isPerfect(number)) {
        cout << "Perfect number";
    } else {
        cout << "Not a Perfect number";
    }
}
