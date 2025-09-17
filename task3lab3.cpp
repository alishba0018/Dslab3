#include <iostream>
#include <string>
using namespace std;

class Node {
public:
    string name;
    Node* next;
    Node(string n) {
        name = n;
        next = NULL;
    }
};

class PassengerList {
private:
    Node* head;
public:
    PassengerList() {
        head = NULL;
    }
    void reserve(string name) {
        Node* newNode = new Node(name);
        if (head == NULL || name < head->name) {
            newNode->next = head;
            head = newNode;
            cout << "Ticket reserved for " << name << endl;
            return;
        }
        Node* p = head;
        while (p->next != NULL && p->next->name < name) {
            p = p->next;
        }
        if (p->name == name || (p->next != NULL && p->next->name == name)) {
            cout << "Ticket already reserved for " << name << endl;
            delete newNode;
            return;
        }
        newNode->next = p->next;
        p->next = newNode;
        cout << "Ticket reserved for " << name << endl;
    }
    void cancel(string name) {
        if (head == NULL) {
            cout << "No reservations yet.\n";
            return;
        }
        if (head->name == name) {
            Node* temp = head;
            head = head->next;
            delete temp;
            cout << "Reservation cancelled for " << name << endl;
            return;
        }
        Node* p = head;
        while (p->next != NULL && p->next->name != name) {
            p = p->next;
        }
        if (p->next == NULL) {
            cout << "No reservation found for " << name << endl;
            return;
        }
        Node* temp = p->next;
        p->next = temp->next;
        delete temp;
        cout << "Reservation cancelled for " << name << endl;
    }
    void check(string name) {
        Node* p = head;
        while (p != NULL) {
            if (p->name == name) {
                cout << name << " has a reservation.\n";
                return;
            }
            p = p->next;
        }
        cout << name << " does not have a reservation.\n";
    }
    void display() {
        if (head == NULL) {
            cout << "No reservations yet.\n";
            return;
        }
        cout << "Passenger List: ";
        Node* p = head;
        while (p != NULL) {
            cout << p->name << " ";
            p = p->next;
        }
        cout << endl;
    }
};

int main() {
    PassengerList flight;  
    int choice;
    string name;

    do {
        cout << "Airline Ticket Reservation Menu\n";
        cout << "1. Reserve a ticket\n";
        cout << "2. Cancel a reservation\n";
        cout << "3. Check reservation\n";
        cout << "4. Display passengers\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter passenger name: ";
            cin >> name;
            flight.reserve(name);
            break;
        case 2:
            cout << "Enter passenger name to cancel: ";
            cin >> name;
            flight.cancel(name);
            break;
        case 3:
            cout << "Enter passenger name to check: ";
            cin >> name;
            flight.check(name);
            break;
        case 4:
            flight.display();
            break;
        case 5:
            cout << "Exiting program...\n";
            break;
        default:
            cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 5);

    return 0;
}
