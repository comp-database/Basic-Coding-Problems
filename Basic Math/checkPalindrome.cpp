#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    bool isPalindrome(int x){

        int latestNumber = x;
        int reversedNumber = 0;

        if (x >= 0){

            while (latestNumber > 0){
                if (reversedNumber > (INT32_MAX - latestNumber % 10) / 10) {
                    return false;
                }
                reversedNumber = (reversedNumber * 10) + (latestNumber % 10);
                latestNumber = latestNumber / 10;
            }

            if (reversedNumber == x)
                return true;
            else
                return false;
        }
        else return false;
}
};

int main()
{
    int number;
    Solution solution;
    cin >> number;
    // solution.isPalindrome(number);
    cout << solution.isPalindrome(number);
    return 0;
}