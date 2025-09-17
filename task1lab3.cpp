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
    Node* first;
    LinkedList() {
        first = NULL;
    }

    void createList(int arr[], int n) {
        Node* last, *t;
        first = new Node(arr[0]);
        last = first;
        for (int i = 1; i < n; i++) {
            t = new Node(arr[i]);
            last->next = t;
            last = t;
        }
    }

    int length() {
        Node* p = first;
        int len = 0;
        while (p != NULL) {
            len++;
            p = p->next;
        }
        return len;
    }

    void addElement(int pos, int x) {
        if (pos < 0 || pos > length()) {
            cout << "Invalid position entered!" << endl;
            return;
        }

        Node* p = new Node(x);

        if (pos == 0) {
            p->next = first;
            first = p;
        } else {
            Node* t = first;
            for (int i = 0; i < pos - 1; i++) {
                t = t->next;
            }
            p->next = t->next;
            t->next = p;
        }
    }

    void deleteByValue(int x) {
        Node* p = first;
        Node* q = NULL;
        if (first != NULL && first->data == x) {
            p = first;
            first = first->next;
            delete p;
            return;
        }
        while (p != NULL && p->data != x) {
            q = p;
            p = p->next;
        }
        if (p != NULL) {
            q->next = p->next;
            delete p;
        }
    }

    void display() {
        Node* p = first;
        while (p != NULL) {
            cout << p->data << " ";
            p = p->next;
        }
        cout << endl;
    }
};

int main() {
    int arr[5] = {3, 1, 2, 5, 8};
    cout << "The array is: ";
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << "\t";
    }
    cout << endl;

    LinkedList l;
    l.createList(arr, 5);

    cout << "Initial linked list: ";
    l.display();

    l.addElement(0, 4);
    l.display();

    l.addElement(l.length(), 9);
    l.display();

    l.addElement(3, 11);
    l.display();

    l.deleteByValue(1);
    l.deleteByValue(2);
    l.deleteByValue(5);

    cout << "Final linked list after deletions: ";
    l.display();
}
