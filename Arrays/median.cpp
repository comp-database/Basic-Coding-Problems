#include<bits/stdc++.h>
using namespace std;

int main() {
    int arr[] = {2, 4, 6, 8, 9, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    double median = 0;

    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            if (arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    if (n % 2 == 0) {
        int ind1 = (n/2)-1;
        int ind2 = n/2;
        median = (double)(arr[ind1] + arr[ind2])/2;
    } else {
        median = (double)(arr[n/2]);
    }

    cout << median;

    // for (int i=0; i<n; i++) {
    //     cout << arr[i] << " ";
    // }
}