#include<bits/stdc++.h>
using namespace std;

int callCount = 0;

void f() {
    cout << "HEY";
    f();
}


int main() {

    f();

    return 0;
}