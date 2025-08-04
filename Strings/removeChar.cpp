#include<bits/stdc++.h>
using namespace std;

int main() {
    string text = "take12% *&u ^$#forward";
    string ans = "";
    int asciiValue = (int) 'a';


    for (int i=0; i<text.size(); i++) {
        int asciiValue = (int) text[i];
        if ((asciiValue >= 65 && asciiValue <=90) || (asciiValue >= 97 && asciiValue <=122)) {
            continue;
        } else {
            text = text.substr(0, i) + text.substr(i + 1);
            i--;
        }
    }

    cout << text;
}