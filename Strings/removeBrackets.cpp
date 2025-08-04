#include<bits/stdc++.h>
using namespace std;

int main() {
    string text = "(((a-b))+c)";
    string ans = "";

    for (int i=0; i<text.size(); i++) {
        if (text[i] != '(' && text[i] != ')') {
            ans += text[i];
        }
    }

    cout << ans;
}