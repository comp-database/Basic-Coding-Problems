#include<bits/stdc++.h>
using namespace std;

void printSum(int i, int sum) {
    if (i < 1) {
        cout << "Sum is: " << sum << endl;
        return;
    }
    printSum(i-1, sum+i);
}

int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;
    printSum(n, 0);
}