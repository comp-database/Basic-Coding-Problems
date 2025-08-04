#include <bits/stdc++.h>
using namespace std;

bool armStrongNumber(int number) {
    int cubeSum = 0;
    int latestNumber = number;
    int digitsCount = log10(latestNumber) + 1;

    while (latestNumber > 0) {
        cubeSum += pow(latestNumber % 10, digitsCount);
        latestNumber /= 10;
    }

    if (cubeSum == number) return true;
    else return false;
}

int main() {
    int number;
    cin >> number;
    cout << armStrongNumber(number);
    return 0;
}