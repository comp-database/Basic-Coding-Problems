#include<bits/stdc++.h>
using namespace std;

bool isPrime(int n) {
    int count = 0;
   for (int i=1; i<n; i++) {
    if (n % i == 0) {
        count++;
    }
   }
    if (n == 1) return false;
   if (count > 1) return false;
   else return true;
}

int main() {
    // 2
    // 3 11
    // 5 13 19
    // 7 17 23 29

    int n = 6;
    int primeCount = (n*(n+1)) / 2;
    int nums = 1;
    vector<int> arr;


    while (arr.size() <= primeCount) {
        if (isPrime(nums)) {
            arr.push_back(nums);
        }
        nums++;
    }

    for (int i = 1; i <= n; i++) { 
        int k = i; 
        for (int j = 1; j <= i; j++) { 
            cout << arr[k-1] << " "; 
            k = k + n - j; 
        } 
        cout << " \n"; 
    }

    return 0;
}