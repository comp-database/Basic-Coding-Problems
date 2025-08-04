// #include<bits/stdc++.h>
// using namespace std;

// int main() {
//     int a;
//     cin >> a;
//     cout << "You Entered : " << a; 
// }

#include<bits/stdc++.h>
using namespace std;

int sumOfEvenDigits(int a) {
	vector<int> nums;
	string b = to_string(a);
    int evenNumberSum = 0;
	for (int i=0; i<b.size(); i++) {
        int strToInt = int(b[i]) - '0';
		nums.push_back(strToInt);
        
        if ((nums[i] % 2) == 0 ) {
            evenNumberSum += nums[i];
        }
	}
    return evenNumberSum;
}

int sumOfOddDigits(int a) {
	vector<int> nums;
	string b = to_string(a);
    int oddNumberSum = 0;
	for (int i=0; i<b.size(); i++) {
        int strToInt = int(b[i]) - '0';
		nums.push_back(strToInt);
        
        if ((nums[i] % 2) != 0 ) {
            oddNumberSum += nums[i];
        }
	}
    return oddNumberSum;
}

int main() {
	// Write your code here
	cout << sumOfEvenDigits(12345) << " " << sumOfOddDigits(12345);
}