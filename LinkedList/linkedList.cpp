#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node *next;

    Node(int data1, Node *next1) {
        data = data1;
        next = next1;
    }
};

int main() {
    vector<int> arr = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};

    Node* y = new Node(arr[0], nullptr);
    cout << y->data;

    return 0;
}