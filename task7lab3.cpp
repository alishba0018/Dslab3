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

class CircularLinkedList {
public:
    Node* head;
    CircularLinkedList() { head = NULL; }

    void insertEnd(int val) {
        Node* newNode = new Node(val);
        if (head == NULL) {
            head = newNode;
            newNode->next = head;
            return;
        }
        Node* temp = head;
        while (temp->next != head) temp = temp->next;
        temp->next = newNode;
        newNode->next = head;
    }

    void insertBegin(int val) {
        Node* newNode = new Node(val);
        if (head == NULL) {
            head = newNode;
            newNode->next = head;
            return;
        }
        Node* temp = head;
        while (temp->next != head) temp = temp->next;
        newNode->next = head;
        temp->next = newNode;
        head = newNode;
    }

    void insertAtPos(int val, int pos) {
        if (pos == 1) {
            insertBegin(val);
            return;
        }
        Node* newNode = new Node(val);
        Node* temp = head;
        for (int i = 1; i < pos - 1 && temp->next != head; i++) {
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }

    void deleteNode(int val) {
        if (head == NULL) return;
        Node* curr = head;
        Node* prev = NULL;
        if (head->data == val) {
            if (head->next == head) {
                delete head;
                head = NULL;
                return;
            }
            Node* last = head;
            while (last->next != head) last = last->next;
            last->next = head->next;
            Node* temp = head;
            head = head->next;
            delete temp;
            return;
        }
        while (curr->next != head && curr->data != val) {
            prev = curr;
            curr = curr->next;
        }
        if (curr->data == val) {
            prev->next = curr->next;
            delete curr;
        }
    }

    void display() {
        if (head == NULL) {
            cout << "List is empty!" << endl;
            return;
        }
        Node* temp = head;
        do {
            cout << temp->data << " -> ";
            temp = temp->next;
        } while (temp != head);
        cout << "(head)" << endl;
    }
};

int main() {
    CircularLinkedList cll;
    cll.insertEnd(10);
    cll.insertEnd(20);
    cll.insertEnd(30);
    cll.insertEnd(40);

    cout << "Initial Circular Linked List: ";
    cll.display();

    cll.insertBegin(5);
    cout << "After inserting 5 at beginning: ";
    cll.display();

    cll.insertEnd(50);
    cout << "After inserting 50 at end: ";
    cll.display();

    cll.insertAtPos(15, 3);
    cout << "After inserting 15 at position 3: ";
    cll.display();

    cll.deleteNode(30);
    cout << "After deleting 30: ";
    cll.display();

    return 0;
}
