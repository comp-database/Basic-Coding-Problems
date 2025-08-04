#include<bits/stdc++.h>
using namespace std;

int main() {
    string text = "1xyz23";
    string numStr = "";
    int finalSum = 0;

    for (int i=0; i<text.size(); i++) {
        if ((text[i] >= 49 && text[i] <= 57)) {
            numStr += text[i];
        } else {
            if (!numStr.empty()) {
                finalSum += stoi((string)(numStr));
            }
            numStr = "";
        }
    } 

    cout << finalSum;
}