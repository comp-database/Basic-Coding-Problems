#include<bits/stdc++.h>
using namespace std;

int calculateDigits(int n) {
    int dup = n;
    int last = 0;
    int count = 0;

    while (dup > 0) {
        last = dup % 10;
        dup = dup/10;
        count++;
    }

    return count;
}

bool isArmStrong(int number) {
    int sum = 0;
    int last = 0;
    int dup = number;

    int digits = calculateDigits(number);

    while (dup > 0) {
        last = dup % 10;
        sum += static_cast<int>(round(pow(last, digits)));
        dup = dup/10;
        cout << sum << endl;
    }
cout << sum;
    if (sum == number) {
        return true;
    } else {
        return false;
    }
}

int main() {
    int number = 4;

    if(isArmStrong(number)) {
        cout << "Is Armstrong";
    } else {
        cout << "Is not an Armstrong";
    }
    
}