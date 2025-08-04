#include<bits/stdc++.h>
using namespace std;

int findPartition(vector<int> &arr, int low, int high) {
    int pivot = arr[low];
    int i=low;
    int j=high;

    while(i < j) {
        while(arr[i] <= pivot && i <= high - 1) {
            i++;
        }
    }
}

void quickSort(vector<int> &arr, int low, int high) {
    if(low < high) {
        int partitionIndex = findPartition(arr, low, high);
        quickSort(arr, low, partitionIndex-1);
        quickSort(arr, partitionIndex+1, high);
    }
}


int main() {
    // int arr[] = {4, 1, 3, 9, 7};
    vector<int> arr = {4, 1, 3, 9, 7};

    

    for (int i = 0; i<arr.size(); i++) {
        cout << arr[i] << " ";
    }
}