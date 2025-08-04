#include<bits/stdc++.h>
using namespace std;

double calculatePower(int a, int b) {
    double power = 1;
    for (int i=1; i<=b; i++) {
        power *= a;
    }
    return power;
}

int main() {
    int n = 135; 
    string number = to_string(n);
    double sum = 0;

    for (int i=1; i<=number.size(); i++) {
        int ind1 = number[i-1] - '0';
        int ind2 = i;
        sum += calculatePower(ind1, ind2);

    }

    if (n == sum ) {
        cout << "Disarium Number";
    } else {
        cout << "Not a Disarium Number";
    }
}