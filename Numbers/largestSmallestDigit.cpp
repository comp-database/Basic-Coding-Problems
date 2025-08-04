#include<bits/stdc++.h>
using namespace std;

int main() {
    int number = 2749;
    int largest = 0;
    int smallest = -1;

    while (number != 0) {
        int last = number % 10;
        if (last > largest) {
            largest = last;
        }
        if (last < largest) {
            smallest = last;
        }
        number = number/10;
    }

    cout << "Smallest: " << smallest << " Largest: " << largest;
}