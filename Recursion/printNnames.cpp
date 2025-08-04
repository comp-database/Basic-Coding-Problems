#include <bits/stdc++.h>
using namespace std;

void printName(int i, int n) {
    if (i > n) return;
    cout << "Vishal: " << i << endl;
    printName(i+1, n);
};

void print1toN(int i, int n) {
    if (i < 1) return;
    cout << i << endl;
    print1toN(i-1, n);
}

int main()
{
    int n;
    cout << "Enter value of n: ";
    cin >> n;
    print1toN(n, 1);
}