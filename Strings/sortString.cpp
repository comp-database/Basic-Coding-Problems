#include<bits/stdc++.h>
using namespace std;

int main() {
    string text = "vishal";

    int arr[] = {9, 8, 7, 6, 5};
    int n = 5;

    for (int i=0; i<text.size() - 1; i++) {
        for(int j=0; j<text.size() - i - 1; j++) {
            if (text[j] > text[j+1]) {
                char temp = text[j];
                text[j] = text[j+1];
                text[j+1] = temp;
            }
        }
    }

    for (int i=0; i<n-1; i++) {
        for (int j=0; j<n-i-1; j++) {
            int temp = arr[j];
            arr[j] = arr[j+1];
            arr[j+1] = temp;
        }
    }

    for (int i=0; i<n; i++) {
        cout << arr[i];
    }
}