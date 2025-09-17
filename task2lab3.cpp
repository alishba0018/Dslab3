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
    void rotate(int num){
        Node *p=first;
        Node *t=first;
        while(t->next!=NULL){
            t=t->next;
        }
        for(int i=0;i<num;i++){
            t->next=p;
            first=p->next;
            p->next=NULL;
            t=t->next;
            p=first;
        }
    }
};

int main() {
    int arr[] = {5,3,1,8,6,4,2};
    int num;
    cout << "The array is: ";
    for (int i = 0; i < 7; i++) {
        cout << arr[i] << "\t";
    }
    cout << endl;
    cout<<"Enter the number: ";
    cin>>num;
    LinkedList l;
    l.createList(arr, 7);
    cout << "Initial linked list: ";
    l.display();
    l.rotate(num);
    l.display();

}
