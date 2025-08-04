#include<bits/stdc++.h>
using namespace std;

// Worst case n^2
// Average case n^2
// Best case n

// Push the man to the last after adjacent swaps
// Do the same for (0 - n-2) remaining array because the last element is sorted

int main() {
    int arr[] = {5, 4, 3, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i=0; i<n-1; i++) {
        bool flag = false;
        for (int j=0; j<n-i-1; j++) {
            if (arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                flag = true;
            }
        }
        if(!flag) break;
        cout << "running" << endl;
    }

    for (int i = 0; i<n; i++) {
        cout << arr[i] << " ";
    }
}