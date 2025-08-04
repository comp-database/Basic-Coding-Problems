#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int data1) {
        data = data1;
        next = NULL;
    }
};

Node* convertArrayToLL(vector<int> vec) {
    Node* head = new Node(vec[0]);
    Node* mover = head;

    for(int i=1; i<vec.size(); i++) {
        Node* temp = new Node(vec[i]);
        mover->next = temp;
        mover = temp;
    }

    return head;
}

void printLL(Node* head) {
    Node* temp = head;
    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5, 6};
    Node *head = convertArrayToLL(arr);
    Node *temp = head;

    printLL(head);
}