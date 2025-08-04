#include<bits/stdc++.h>
using namespace std;

int main() {
    string text = "Take yoy ekaT";
    int j = (text.size() - 1);

    for (int i=0; i<=(text.size())/2; i++) {
        if (text[i] != text[j]) {
            cout << "Not a palindrome" << endl;
            break;
        } else if (i == (text.size())/2) {
            cout << "Palindrome" << endl;
        }
        j--;
    }
}