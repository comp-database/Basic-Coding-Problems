#include<bits/stdc++.h>
using namespace std;

int removeDuplicates(vector<int> &arr, int n) {
	int i= 0;
	int j= 0;

	while (j < n) {
		if (arr[i] == arr[j]) {
			j++;
		} else {
			arr[i+1] = arr[j];
			i++;
			j++;
		}
	}

	return i+1;
}

int main() {
    vector<int> array = {1, 1, 2, 2, 3, 4, 4, 5};

    int count = removeDuplicates(array, 8);
    cout << count;
}