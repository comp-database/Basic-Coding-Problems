#include<iostream>
using namespace std;

namespace atharv{
    void bhosale() {
        cout << "Bhosale" << endl;
    }
}
int main() {

    int arr[] = {4, 6, 3, 2,9, 8, 55};
    int start = 0;
    int end = sizeof(arr) / sizeof(arr[0]);

    for (int i=0; i<(sizeof(arr) / sizeof(arr[0])) / 2; i++) {
        int temp = arr[start];
        arr[start] = arr[end-1];
        arr[end-1] = temp;
        start++;
        end--;
    }

    for(int i=0; i<sizeof(arr) / sizeof(arr[0]); i++) {
        cout << arr[i] << " ";
    }

    return 0;
}