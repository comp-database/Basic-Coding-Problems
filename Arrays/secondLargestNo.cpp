#include<bits/stdc++.h>
using namespace std;

int main() {
    int a[] = {1, 2, 3, 4, 5, 6, 7};

    int n = 7;
    int largestNo = a[0];
    int smallestno = a[0];
    
    int secondSmallest = 387631;
    int secondLargest = -1;
    pair<int, int> nums;

    for (int i=0; i<n; i++) {
        if (a[i] > largestNo )  {
            
        }
    }

    for (int i=0; i<n; i++) {
        if (a[i] >= largestNo) {
            largestNo = a[i];
        }

        if (a[i] <= smallestno)  {
            smallestno = a[i];
        }
    }

    for (int i=0; i<n; i++) {
        if ((a[i] >= secondLargest) && (a[i] != largestNo)) {
            secondLargest = a[i];
        }

        if ((a[i] <= secondSmallest) && (a[i] != smallestno)) {
            secondSmallest = a[i];
        }
    }

    nums.first = secondSmallest;
    nums.second = secondLargest;

    cout<< nums.first << nums.second << endl;
    cout<< smallestno << largestNo << endl;

}