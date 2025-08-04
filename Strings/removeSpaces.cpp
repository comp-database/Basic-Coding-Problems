#include<bits/stdc++.h>
using namespace std;

int main() {
    string text = "Take you forward";

    for (int i=0; i<=text.size(); i++) {
        if (text[i] == ' ') {
            text = text.substr(0, i) + text.substr(i+1);
        }
    }

    cout << text;
}