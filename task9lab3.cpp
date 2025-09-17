#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = NULL;
    }
};

class LinkedList {
public:
    Node* head;
    LinkedList() { head = NULL; }

    void insertEnd(int val) {
        Node* t = new Node(val);
        if (head == NULL) {
            head = t;
        } else {
            Node* p = head;
            while (p->next) p = p->next;
            p->next = t;
        }
    }

    void display() {
        Node* p = head;
        while (p) {
            cout << p->data << " ";
            p = p->next;
        }
        cout << endl;
    }

    void rearrange() {
        if (!head || !head->next) return;

        Node* odd = head;
        Node* even = head->next;
        Node* evenHead = even;

        while (odd->next && even->next) {
            odd->next = even->next;
            odd = odd->next;
            even->next = odd->next;
            even = even->next;
        }

        Node* prev = NULL;
        Node* curr = evenHead;
        Node* next = NULL;
        while (curr) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        odd->next = prev;
    }
};

int main() {
    LinkedList l;
    int arr[] = {10,4,9,1,3,5,9,4};
    int n = sizeof(arr)/sizeof(arr[0]);
    for (int i=0; i<n; i++) l.insertEnd(arr[i]);

    cout << "Original List: ";
    l.display();

    l.rearrange();

    cout << "Modified List: ";
    l.display();
}
