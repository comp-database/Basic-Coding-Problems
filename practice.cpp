#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int evenlyDivides(int N)
    {
        // code here

        vector<int> numArr;
        int latest = N;
        int totalCount = 0;

        // Iterate through the digits of N
        while (latest > 0)
        {
            int digit = latest % 10;
            numArr.push_back(digit);
            latest /= 10;
        }

        // Check divisibility of N by each digit
        for (int i = 0; i < numArr.size(); i++)
        {
            if (numArr[i] != 0 && N % numArr[i] == 0)
            {
                totalCount++;
            }
        }

        cout << totalCount;
    }
};

//{ Driver Code Starts.
int main()
{
    Solution ob;
    ob.evenlyDivides(14679);
    // int t;
    // cin>>t;
    // while(t--)
    // {
    //     int N;
    //     cin>>N;
    //     Solution ob;
    //     cout << ob.evenlyDivides(N) << endl;
    // }
    // return 0;
}