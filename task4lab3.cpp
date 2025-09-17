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
    
    void oddEven(){
        Node *p=first;
        Node *efirst=NULL;
        Node *ofirst=NULL;
        Node *elast=NULL;
        Node *olast=NULL;
        while(p!=NULL){
            if(p->data%2==0){
                if(efirst==NULL){
                    efirst=elast=p;
                }
                else{
                 elast->next=p;
                 elast=elast->next;
                }
            }
            else{
                if(ofirst==NULL){
                    ofirst=olast=p;
                }
                else{
                 olast->next=p;
                 olast=olast->next;
                }
            }
            p=p->next;
        }
            if(!efirst || !ofirst) return;
            elast->next=ofirst;
            olast->next=NULL;
            first=efirst;
    }
    };

int main() {
    int arr[] = {17,15,8,12,10,5,4,1,7,6};
    int n=sizeof(arr)/sizeof(arr[0]);
    LinkedList l;
    l.createList(arr, n);
    cout << "Initial linked list: ";
    l.display();
    l.oddEven();
    l.display();
}
