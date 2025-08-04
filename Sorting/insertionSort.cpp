#include<bits/stdc++.h>
using namespace std;

// Worst case n^2
// Average case n^2
// Best case n

//Pick a element and place it in its correct position

int main() {
    int arr[] = {5, 4, 3, 25, 72};
    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i=0; i<n; i++) {
        int j = i;
        while (j>0 && arr[j-1] > arr[j]) {
            int temp = arr[j-1];
            arr[j-1] = arr[j];
            arr[j] = temp;
            j--;
        }
    }

    for (int i=0; i<n; i++) {
        cout << arr[i] << " ";
    }
}