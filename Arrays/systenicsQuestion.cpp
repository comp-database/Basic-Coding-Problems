#include<bits/stdc++.h>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 1, 5, 6, -1};
    int k = 5;

    for (int i=0; i<sizeof(arr)/ sizeof(arr[0]); i++) {
        if (arr[i] + arr[i+1] == k) {
            cout << arr[i] << ", " << arr[i+1] << endl;
        }
    }
}