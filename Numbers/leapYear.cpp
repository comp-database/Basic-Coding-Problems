#include<bits/stdc++.h>
using namespace std;

int main() {
    int number = 4;

    if ((number % 4 == 0) || (number % 400 == 0) && (number % 100 != 0)) {
        cout << "The year is a leap year.";
    } else {
        cout << "The year is not a leap year.";
    }
}