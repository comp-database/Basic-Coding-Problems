#include<bits/stdc++.h>
using namespace std;

int main() {
    int arr[] = {12, 35, 1, 10, 34, 1};
    int largest = arr[0];
    int secondLargest = -1;

    for (int i=0; i<sizeof(arr)/sizeof(arr[0]); i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
        if (arr[i] >= secondLargest && largest != arr[i]) {
            secondLargest = arr[i];
        }
    }

    cout << secondLargest;
}