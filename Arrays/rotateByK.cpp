#include<bits/stdc++.h>
using namespace std;

int main() {
    int arr[] = {1,2,3,4,5};
    int k = 2;
    int lastElement = sizeof(arr)/sizeof(arr[0]);
    for (int i=0; i<2; i++) {
        int temp = arr[0];
        for (int j=0; j<lastElement; j++) {
            arr[j] = arr[j+1];
        }
        arr[lastElement-1] = temp;
    }

    for (int i=0; i<lastElement; i++) {
        cout << arr[i] << " ";
    }
}