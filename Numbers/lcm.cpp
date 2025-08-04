#include<bits/stdc++.h>
using namespace std;

int calculateGcd(int a, int b) {
    while (a > 0 && b > 0) {
        if (a > b) {
            a = a % b;
        } else {
            b = b % a;
        }
    }

    if (a == 0) return b;
    else return a;
} 

int main() {
    int a = 3, b = 6;

    int gcd = calculateGcd(a, b);

    int lcm = (a * b) / gcd;

    cout << lcm;
    
}