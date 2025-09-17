#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* prev;
    Node* next;
    Node(int val) {
        data = val;
        prev = next = NULL;
    }
};

class DoublyLinkedList {
public:
    Node* head;
    Node* tail;
    DoublyLinkedList() {
        head = tail = NULL;
    }

    void insertEnd(int val) {
        Node* t = new Node(val);
        if (head == NULL) {
            head = tail = t;
        } else {
            tail->next = t;
            t->prev = tail;
            tail = t;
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
};

DoublyLinkedList concatenate(DoublyLinkedList L, DoublyLinkedList M) {
    if (L.head == NULL) return M;
    if (M.head == NULL) return L;

    L.tail->next = M.head;
    M.head->prev = L.tail;
    L.tail = M.tail;
    return L;
}

int main() {
    DoublyLinkedList L, M;

    L.insertEnd(1);
    L.insertEnd(2);
    L.insertEnd(3);

    M.insertEnd(4);
    M.insertEnd(5);
    M.insertEnd(6);

    cout << "List L: ";
    L.display();
    cout << "List M: ";
    M.display();

    DoublyLinkedList result = concatenate(L, M);

    cout << "After concatenation: ";
    result.display();
}
