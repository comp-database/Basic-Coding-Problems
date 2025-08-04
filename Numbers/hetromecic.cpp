#include<bits/stdc++.h>
using namespace std;


int main() {
    int n = 19;
    bool correct = false;

    for (int i=1; i<=n/2; i++) {
        if ((i*(i+1)) == n) {
            cout << "Is Hetromecic " << i << " and " << i+1;
            correct = true;
            break;
        }
    }
    if (!correct) cout << "Not Hetromecic";
    return 0;
}