#include<bits/stdc++.h>
using namespace std;

int calculateSum(int number) {
    int sum = 0;

    while (number > 0) {
        int last = number % 10;
        sum += last;
        number /= 10;
    }

    return sum;
}

int main() {
    int a = 5, b = 9;
    int number = 102;
    int sum = 0;

    for (int i = a; i<=b; i++) {
        sum += calculateSum(i);
    }

    cout << sum;
}