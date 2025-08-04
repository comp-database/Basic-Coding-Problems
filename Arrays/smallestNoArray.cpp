#include<bits/stdc++.h>
using namespace std;

int main() {
    int a[] = {5, 2, 4, 98, 45, 2, 455, 32};
    int largestNo = a[0];
    
    for(int i=0;i<sizeof(a)/sizeof(a[0]);i++) {
        if(largestNo <= a[i]) {
            largestNo = a[i];
        }
    }

    cout << "Largest Number is: " << largestNo;

}