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

    void display() {
        Node* p = first;
        while (p != NULL) {
            cout << p->data << " ";
            p = p->next;
        }
        cout << endl;
    }
    Node* reverse(Node* head){
        Node* prev = NULL;
        Node* curr = first;
        Node* next = NULL;
        while (curr) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
           
    }
        Node* copyList() {
        if (!first) return NULL;
        Node* newHead = new Node(first->data);
        Node* p = first->next;
        Node* q = newHead;
        while (p != NULL) {
            q->next = new Node(p->data);
            q = q->next;
            p = p->next;
        }
        return newHead;
    }

    bool isPalindrome() {
        Node* copyHead = copyList();    
        Node* revHead = reverse(copyHead);  
        Node* p = first;
        Node* q = revHead;
        while (p != NULL && q != NULL) {
            if (p->data != q->data) return false;
            p = p->next;
            q = q->next;
        }
        return true;
    }
    };

int main() {
    int arr[] = {1,5,6,7,6,5,1};
    int n=sizeof(arr)/sizeof(arr[0]);
    LinkedList l;
    l.createList(arr, n);
    cout << "Initial linked list: ";
    l.display();
    if (l.isPalindrome())
        cout << "Linked List is a Palindrome" << endl;
    else
        cout << "Linked List is NOT a Palindrome" << endl;
}
