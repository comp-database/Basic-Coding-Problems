#include <bits/stdc++.h>
using namespace std;


int countDigits (int number) {
    
    int lastDigit, latestNumber = number, totalCount = 0;

    //METHOD 1 

    // while (latestNumber > 0) {
    //     lastDigit = latestNumber % 10;
    //     totalCount++;
    //     latestNumber = latestNumber / 10;
    // }

    // return totalCount;

    //METHOD 2 SUPERB

    return totalCount = (int) (log10(latestNumber) + 1);

}

int main() {
    int number;
    cin >> number;
    cout << countDigits(number);
    return 0;
}