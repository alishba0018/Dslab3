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
    void deletell(int pos){
        Node *p=first;
        Node *q=first;
            if(pos<0 || pos>length()){
                cout<<"invalid index";
                return;
            }
            if(pos==0){
               first=p->next;
               delete p;
            }
            else{
                for(int i=0;i<pos;i++){
                    q=p;
                    p=p->next;
            }
            if(p!=NULL){
                q->next=p->next;
                delete p;
            }
        }
    }
    };

int main() {
    int arr[] = {1,5,6,7,6,5,1};
    int n=sizeof(arr)/sizeof(arr[0]);
    LinkedList l;
    l.createList(arr, n);
    cout << "Initial linked list: ";
    l.display();
    l.deletell(4);
    l.display();
  }
