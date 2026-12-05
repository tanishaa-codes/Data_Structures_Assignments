
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

class LinkedList {
    Node* head;

public:
    LinkedList() {
        head = NULL;
    }

    // (a) Insertion at beginning
    void insertBeginning(int value) {
        Node* newNode = new Node(value);
        newNode->next = head;
        head = newNode;
        cout << "Node inserted successfully.\n";
    }

    // (b) Insertion at end
    void insertEnd(int value) {
        Node* newNode = new Node(value);

        if (head == NULL) {
            head = newNode;
            return;
        }

        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = newNode;
        cout << "Node inserted successfully.\n";
    }

    // (c) Insertion before a specific value
    void insertBefore(int key, int value) {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }

        if (head->data == key) {
            insertBeginning(value);
            return;
        }

        Node* temp = head;

        while (temp->next != NULL &&
               temp->next->data != key) {
            temp = temp->next;
        }

        if (temp->next == NULL) {
            cout << "Node not found.\n";
            return;
        }

        Node* newNode = new Node(value);
        newNode->next = temp->next;
        temp->next = newNode;

        cout << "Node inserted successfully.\n";
    }

    // (c) Insertion after a specific value
    void insertAfter(int key, int value) {
        Node* temp = head;

        while (temp != NULL && temp->data != key) {
            temp = temp->next;
        }

        if (temp == NULL) {
            cout << "Node not found.\n";
            return;
        }

        Node* newNode = new Node(value);
        newNode->next = temp->next;
        temp->next = newNode;

        cout << "Node inserted successfully.\n";
    }

    // (d) Deletion from beginning
    void deleteBeginning() {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }

        Node* temp = head;
        head = head->next;
        delete temp;

        cout << "First node deleted.\n";
    }

    // (e) Deletion from end
    void deleteEnd() {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }

        if (head->next == NULL) {
            delete head;
            head = NULL;
            cout << "Last node deleted.\n";
            return;
        }

        Node* temp = head;

        while (temp->next->next != NULL) {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;

        cout << "Last node deleted.\n";
    }

    // (f) Deletion of a specific node
    void deleteSpecific(int key) {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }

        if (head->data == key) {
            deleteBeginning();
            return;
        }

        Node* temp = head;

        while (temp->next != NULL &&
               temp->next->data != key) {
            temp = temp->next;
        }

        if (temp->next == NULL) {
            cout << "Node not found.\n";
            return;
        }

        Node* delNode = temp->next;
        temp->next = delNode->next;
        delete delNode;

        cout << "Node deleted successfully.\n";
    }

    // (g) Search and display position
    void searchNode(int key) {
        Node* temp = head;
        int position = 1;

        while (temp != NULL) {
            if (temp->data == key) {
                cout << "Node found at position "
                     << position << ".\n";
                return;
            }

            temp = temp->next;
            position++;
        }

        cout << "Node not found.\n";
    }

    // (h) Display all nodes
    void display() {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }

        Node* temp = head;

        cout << "Linked List: ";

        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL\n";
    }
};

int main() {
    LinkedList list;
    int choice, value, key;

    do {
        cout << "\n===== SINGLY LINKED LIST MENU =====\n";
        cout << "1. Insert at Beginning\n";
        cout << "2. Insert at End\n";
        cout << "3. Insert Before a Node\n";
        cout << "4. Insert After a Node\n";
        cout << "5. Delete from Beginning\n";
        cout << "6. Delete from End\n";
        cout << "7. Delete a Specific Node\n";
        cout << "8. Search a Node\n";
        cout << "9. Display Linked List\n";
        cout << "10. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            list.insertBeginning(value);
            break;

        case 2:
            cout << "Enter value: ";
            cin >> value;
            list.insertEnd(value);
            break;

        case 3:
            cout << "Enter value to insert: ";
            cin >> value;
            cout << "Insert before which node? ";
            cin >> key;
            list.insertBefore(key, value);
            break;

        case 4:
            cout << "Enter value to insert: ";
            cin >> value;
            cout << "Insert after which node? ";
            cin >> key;
            list.insertAfter(key, value);
            break;

        case 5:
            list.deleteBeginning();
            break;

        case 6:
            list.deleteEnd();
            break;

        case 7:
            cout << "Enter value to delete: ";
            cin >> key;
            list.deleteSpecific(key);
            break;

        case 8:
            cout << "Enter value to search: ";
            cin >> key;
            list.searchNode(key);
            break;

        case 9:
            list.display();
            break;

        case 10:
            cout << "Exiting program.\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 10);

    return 0;
}
