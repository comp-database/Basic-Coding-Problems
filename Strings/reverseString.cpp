#include<bits/stdc++.h>
using namespace std;

int main() {
    string text = "hello";
    int i = 0;
    int j = text.size() - 1;

    while (i<j) {
        char temp = text[i];
        text[i] = text[j];
        text[j] = temp;
        i++;
        j--;
    }

    cout << text;
}