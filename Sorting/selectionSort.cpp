#include<bits/stdc++.h>
using namespace std;

// Worst case n^2
// Average case n^2
// Best case n^2


// select min from array and swap with the first
// Increment the pointer

int main() {
    int arr[] = {4, 1, 3, 9, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i=0; i<=n-2; i++) {
        int min = i;
        for (int j=i; j<=n-1; j++) {
            if (arr[j] < arr[min]) {
                min = j;
            }
        }
        int temp = arr[min];
        arr[min] = arr[i];
        arr[i] = temp;
    }

    for (int i=0; i<=n-1; i++) {
        cout << arr[i] << " ";
    }
}