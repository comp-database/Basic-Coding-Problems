#include<bits/stdc++.h>
using namespace std;

int main() {
    int number = 102003;
    int replaced = 0;

    while (number > 0) {
        int last = number % 10;
        if (last == 0) last = 1;
        
        replaced = replaced * 10 + last;
        number = number / 10;
    }

    cout << replaced;
}