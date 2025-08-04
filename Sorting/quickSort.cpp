#include<bits/stdc++.h>
using namespace std;

//1. pick any pivot element and place in correct order and return the sorted array
//2. Smaller on the left and Larger on the right
//3. Repeat these steps again and again

// TimeComplexity = NlogN
// SpaceComplexity = O(1)

int findPartition(vector<int> &arr, int low, int high) {
    int pivot = arr[low];
    int i = low;
    int j = high;

    while (i < j) {
        while (arr[i] <= pivot && i <= high - 1) {
            i++;
        }
        while(arr[j] > pivot && j >= low + 1) {
            j--;
        }
        if (i<j) swap(arr[i], arr[j]);

    }
    swap(arr[low], arr[j]);
    return j;
}

void quickSort(vector<int> &arr, int low, int high) {
    if (low < high) {
        int partitionIndex = findPartition(arr, low, high);
        quickSort(arr, low, partitionIndex-1);
        quickSort(arr, partitionIndex+1, high);
    }
}

int main() {

    vector<int> arr = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
    quickSort(arr, 0, arr.size()-1);

    for(auto i : arr) {
        cout << arr[i-1] << " ";
    }

    return 0;
}