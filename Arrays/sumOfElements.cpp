#include<bits/stdc++.h>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7};

    int sum = 0;

    for(int i=0; i<sizeof(arr) / sizeof(arr[0]); i++) {
        sum += arr[i];
    }

    cout << "Sum of elements of array is: " << sum;
}