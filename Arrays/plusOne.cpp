#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int number = 0;
        for (int i=0; i<digits.size(); i++) {
            number = (number * 10) + digits[i];
        }
        number++;
        cout << number;
        string strNum = to_string(number);
        for(int i=0; i<strNum.size(); i++) {
            digits[i] = stoi(string(1, strNum[i]));
        }
        return digits;
    }
};

int main() {
    Solution s1;
    vector<int> arr = {1,2,3};
    s1.plusOne(arr);

}