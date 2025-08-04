#include<bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node *next;

    Node(int data1) {
        data = data1;
        next = nullptr;
    }
};

Node* converArrayToLL(vector<int> arr) {
    Node *head = new Node(arr[0]);
    Node *mover = head;
    for (int i=1; i<arr.size(); i++) {
        Node *temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }

    return head;
};

int lengthOfLL(Node *head) {
    int count = 0;
    Node *temp = head;
    while (temp != nullptr) {
        temp = temp->next;
        count++;
    }
    return count;
};

int checkIfPresent(int value, Node *head) {
    Node *temp = head;
    while (temp) {
        if (temp->data == value) {
            return 1;
        } 
        temp = temp->next;
    }
    return 0;
};

Node* removeHead(Node* head) {
    if(head == NULL) return head;
    Node* temp = head;
    head = head->next;
    delete temp;
    return head;
}

int returnTailValue(Node *head) {
    if (head == nullptr) {
        return 0;
    }
    
    Node *temp = head;
    while (temp->next != nullptr) {
        temp = temp->next; 
    }
    
    return temp->data;  
};

Node* removeTail(Node* head) {
    if (head == nullptr) return head;
    if (head->next == nullptr) {
        delete head;
        return nullptr;
    }

    Node* temp = head;
    while(temp->next->next != nullptr) {
        temp = temp->next;
    }

    delete temp->next;
    temp->next = nullptr;

    return temp;
}

Node* removeK(Node* head, int k) {
    if(head == nullptr) return head;

    if (k == 1) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }

    int count = 1;
    Node* temp = head;
    Node* prev = NULL;

    while(temp!=nullptr) {
        if (count == k) {
            prev->next = prev->next->next;
            delete temp;
            return head;
        }
        prev = temp;
        temp = temp->next;
        count++;
    }

}

Node* removeKElement(Node* head, int el) {
    if(head == nullptr) return head;
    if(head->data == el && head->next != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    } else if(head->data == el && head->next == nullptr) {
        delete head;
        return nullptr;
    }

    Node* temp = head;
    Node* prev = NULL;
    while(temp!=nullptr) {
        if (temp->data == el) {
            prev->next = prev->next->next;
            delete temp;
            return head;
        }
        prev = temp;
        temp = temp->next;
    }
    
    return head;
}

Node* insertAtHead(Node* head, int data) {
    Node* temp = new Node(data);
    temp->next = head;
    return temp;
}

Node* insertAtTail(Node* head, int data) {
    Node* tempNewNode = new Node(data);
    if (head == NULL) return tempNewNode;
    Node* mover = head;
    while (mover->next != nullptr) {
        mover = mover->next;
    }
    mover->next = tempNewNode;
    return head;
}

Node* insertAtK(Node* head, int data, int k) {
    if(head == NULL) {
        return new Node(data);
    }
    if(k == 1) {
        Node* temp = new Node(data);
        temp->next = head;
        return temp;
    }
    int count = 1;
    Node* temp = head;
    while(temp != nullptr) {
        if(count == k-1) {
            Node* newNode = new Node(data);
            newNode->next = temp->next;
            temp->next = newNode;
            return head;
        }
        count++;
        temp = temp->next;
    }
}

Node* insertAtKElement(Node* head, int data, int element) {
    if (head == nullptr) return head;
    if(head->data == element) {
        Node* newNode = new Node(data);
        newNode->next = head;
        return newNode;
    }

    Node* temp = head;
    while(temp != nullptr) {
        if(temp->next->data == element) {
            Node* newNode = new Node(data);
            newNode->next = temp->next;
            temp->next = newNode;
            return head;
        }
        temp = temp->next;
    }
}

Node* reverseUsingLinks(Node* head) {
    Node* temp = head;
    Node* prev = nullptr;
    Node* next = nullptr;

    while(temp != nullptr) {
        next = temp->next;
        temp->next = prev;
        prev = temp;
        temp = next;
    }

    return prev;
}

void print(Node *head) {
    if (head == nullptr) {
        return;
    } 
    Node *temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
};

int main() {
    vector<int> arr = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
    Node *head = converArrayToLL(arr);
    Node *temp = head;

    //Delete Head
    // head = removeHead(head);

    //Delete Tail
    //head =  removeTail(head);

    //Delete K th Node
    // head = removeK(head, 10);

    //Delete from K element
    // head = removeKElement(head, 10);



    //Insert at head
    // head = insertAtHead(head, 11);

    //Insert at tail
    // head = insertAtTail(head, 0);

    //Insert at k
    // head = insertAtK(head, 20, 3);

    //Insert at k element
    // head = insertAtKElement(head, 20, 4);

    //Reverse using links
    head = reverseUsingLinks(head);

    print(head);

    return 0;
}