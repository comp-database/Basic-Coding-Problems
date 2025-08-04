#include<bits/stdc++.h>
using namespace std;

int main() {
    int arr[] = {1, 2};
    double arrSize = sizeof(arr)/sizeof(arr[0]);
    double sum = 0;

    for (int i=0; i<arrSize; i++) {
        sum += arr[i];
    }

    cout << "Average of the elements of the array is: " << sum/arrSize;
}