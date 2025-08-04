#include<bits/stdc++.h>
using namespace std;

int main() {

    int arr[][2] = {{1, 2}, {2, 1}, {3, 4}, {4, 5}, {5, 4}};
    int size = sizeof(arr) / sizeof(arr[0]);

    pair<int, int> element = {arr[0][0], arr[0][1]};
    vector<vector<int>> ans ;
    for (int i=1; i<size; i++) {
            if(element.first == arr[i][1] && element.second == arr[i][0]){
                ans.push_back({arr[i][1],arr[i][0]});
            }
            element = {arr[i][0],arr[i][1]};
    }

    for (int i = 0; i < ans.size(); i++) {
        for (int j = 0; j < ans[0].size(); j++){
            cout << ans[i][j] << " ";
        }
        cout << endl;
        
    }
    


}