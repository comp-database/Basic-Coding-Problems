#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node* prev;
    Node* next;

    Node(int data1, Node* prev1, Node* next1) {
        data = data1;
        next = next1;
        prev = prev1;
    }

    Node(int data1) {
        data = data1;
        prev = NULL;
        next = NULL;
    }
};

Node* convertArrayToDLL(vector<int> &arr) {
    Node* head = new Node(arr[0]);
    Node* prev = head;
    for(int i=1; i<arr.size(); i++) {
        Node* temp = new Node(arr[i], prev, nullptr);
        prev->next = temp;
        prev = temp;
    }

    return head;
}

Node* deleteHead(Node* head) {
    if (head == nullptr || head->next == nullptr) {
        return NULL;
    }

    Node* prev = head;
    head = head->next;
    head->prev = nullptr;
    prev->next = nullptr;
    delete prev;
    return head;
}

Node* deleteTail(Node* head) {
    if(head == nullptr || head->next == nullptr) {
        return NULL;
    }

    Node* temp = head;
    while(temp->next != nullptr) {
        temp = temp->next;
    }
    Node* tempPrev = temp->prev;
    tempPrev->next = nullptr;
    temp->prev = nullptr;
    delete temp;
    return head;
}

Node* deleteKNode(Node* head, int k) {
    Node* temp = head;
    int count = 0;
    while(temp != nullptr) {
        count++;
        if(count == k) break;
        temp = temp->next;
    }

    Node* prevNode = temp->prev;
    Node* nextNode = temp->next;

    if (prevNode == nullptr && nextNode == nullptr) {
        delete temp;
        return nullptr;
    } 

    if (prevNode == nullptr) {
        deleteHead(head);
    }

    else if (nextNode == nullptr) {
        deleteTail(head);
    }

    else {
        prevNode->next = nextNode;
        nextNode->prev = prevNode;
        temp->next = nullptr;
        temp->prev = nullptr;
        delete temp;
        return head;
    }
}

Node* insertAtHead(Node* head, int data) {
    Node* newNode = new Node(data);
    Node* temp = head;

    newNode->prev = nullptr;
    newNode->next = head;
    head->prev = newNode;
    return newNode;
}

Node* insertBeforeTail(Node* head, int data) {
    if(head->next == nullptr) {
        insertAtHead(head, data);
    }

    Node* newNode = new Node(data);
    Node* temp = head;
    Node* prev = nullptr;

    while(temp->next != nullptr) {
        prev = temp;
        temp = temp->next;
    }

    prev->next = newNode;
    temp->prev = newNode;
    newNode->prev = prev;
    newNode->next = temp;
    return head;
}

Node* insertAfterTail(Node* head, int data) {

    if(head->next == nullptr) {
        insertAtHead(head, data);
    }



    Node* newNode = new Node(data);

    Node* temp = head;
    while(temp->next != nullptr) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->prev = temp;
    newNode->next = nullptr;
    return head;
}

Node* reverseUsingStack(Node* head) {
    Node* temp = head;
    vector<int> arr;
    while(temp != nullptr) {
        arr.push_back(temp->data);
        temp = temp->next;
    }
    temp = head;
    for(int i=arr.size()-1; i>=0; i--) {
        temp->data = arr[i];
        temp = temp->next;
    }

    return head;
}

Node* reverseUsingLinks(Node* head) {

    if(head == nullptr || head->next == nullptr) return head;

    Node* current = head;
    Node* last = nullptr;

    while(current != nullptr) {
        last = current->prev;
        current->prev = current->next;
        current->next = last;
        current = current->prev;
    }

    head = last->prev;
    return head;
}

void print(Node* head) {
    Node* temp = head;
    while(temp != nullptr) {
        cout << temp->data << " " ;
        temp = temp->next;
    }
}

int main() {
    vector<int> arr = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
    Node* head = convertArrayToDLL(arr);

    //Deletion head
    // head = deleteHead(head);

    //Delete tail
    // head = deleteTail(head);

    //Delete kth node
    // head = deleteKNode(head, 10);

    //Insert at head
    // head = insertAtHead(head, 11);

    //Insert before tail
    // head = insertBeforeTail(head, 11);

    //Insert after tail
    // head = insertAfterTail(head, 11);

    //Reverse using stack
    // head = reverseUsingStack(head);

    //Reverse using links
    head = reverseUsingLinks(head);
    print(head);

    return 0;
}