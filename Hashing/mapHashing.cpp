#include<bits/stdc++.h>
using namespace std;

int main() {
    int arr[] = {5, 5, 3, 3, 2, 0};
    int n = 6;

    map<int, int> mpp;
    for (int i=0; i<n; i++) {
        mpp[arr[i]]++;
    }

    for (auto it : mpp) {
        cout << it.first << " -> " << it.second << endl;
    }

    
}