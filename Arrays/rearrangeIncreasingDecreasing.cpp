#include<bits/stdc++.h>
using namespace std;

int main() {
    int arr[] = {8, 7, 1, 6, 5, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

    //Sorting function
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            if (arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    int half = (sizeof(arr) / sizeof(arr[0])) / 2;
    
    for (int i = 0; i < half; i++) {
        cout << arr[i] << " ";
    }

    for (int i = n-1; i >= half; i--) {
        cout << arr[i] << " ";
    }

    return 0;

}