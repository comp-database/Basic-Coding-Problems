#include<bits/stdc++.h>
using namespace std;

int main() {
    string text = "take u forward";

    for (int i=0; i<=text.size(); i++) {
        if (text[i] == 'a' || text[i] == 'e' || text[i] == 'i' || text[i] == 'o' || text[i] == 'u'|| text[i] == 'A' || text[i] == 'E' || text[i] == 'I' || text[i] == 'O' || text[i] == 'U') {
            text = text.substr(0, i) + text.substr(i+1);
        }
    }

    cout << text;
}