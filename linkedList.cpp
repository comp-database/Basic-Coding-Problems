#include<bits/stdc++.h>
using namespace std;

struct Node{
    Node* next;
    int data;
    Node(int value) {
        data = value;
        next = nullptr;
    }
};

int main() {

    Node* node = new Node(23);
    node -> next = new Node(45);

    cout << node -> next -> data;

    return 0;
}