#include<bits/stdc++.h> 
using namespace std;


int main() {

    int arr[] = {10,5,10,15,10,5};

    int count[sizeof(arr)/sizeof(arr[0])] = {0};
    bool visited[sizeof(arr)/sizeof(arr[0])] = {false};

    vector<pair<int, int>>vec;

    for (int i = 0; i<sizeof(arr)/sizeof(arr[0]); i++) {
        if (!visited[i]) {
            for(int j = 0; j<sizeof(arr)/sizeof(arr[0]); j++) {
                if (arr[i] == arr[j]) {
                    count[i]++;
                    visited[j] = true;
                }
            }
        }
    }

    for (int i=0; i<sizeof(arr)/sizeof(arr[0]); i++) {
        if (count[i] != 0) {
            vec.push_back({arr[i], count[i]});
        }
    }

    for (int i=0; i<vec.size(); i++) {
        cout<< vec[i].first << ", " << vec[i].second << endl;
    }

    return 0;
}