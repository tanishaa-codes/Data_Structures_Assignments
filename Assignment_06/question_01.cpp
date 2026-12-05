
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* prev;

    Node(int value) {
        data = value;
        next = NULL;
        prev = NULL;
    }
};

class CircularDoublyList {
    Node* head;

public:
    CircularDoublyList() {
        head = NULL;
    }

    // Insert at beginning
    void insertBeginning(int value) {
        Node* newNode = new Node(value);

        if (head == NULL) {
            head = newNode;
            newNode->next = head;
            newNode->prev = head;
            return;
        }

        Node* last = head->prev;

        newNode->next = head;
        newNode->prev = last;
        last->next = newNode;
        head->prev = newNode;

        head = newNode;
        cout << "Node inserted successfully.\n";
    }

    // Insert at end
    void insertEnd(int value) {
        Node* newNode = new Node(value);

        if (head == NULL) {
            head = newNode;
            newNode->next = head;
            newNode->prev = head;
            return;
        }

        Node* last = head->prev;

        newNode->next = head;
        newNode->prev = last;
        last->next = newNode;
        head->prev = newNode;

        cout << "Node inserted successfully.\n";
    }

    // Insert before a specific node
    void insertBefore(int key, int value) {
        Node* current = head;

        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }

        do {
            if (current->data == key) {
                Node* newNode = new Node(value);

                newNode->next = current;
                newNode->prev = current->prev;
                current->prev->next = newNode;
                current->prev = newNode;

                if (current == head)
                    head = newNode;

                cout << "Node inserted successfully.\n";
                return;
            }

            current = current->next;

        } while (current != head);

        cout << "Node not found.\n";
    }

    // Insert after a specific node
    void insertAfter(int key, int value) {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }

        Node* current = head;

        do {
            if (current->data == key) {
                Node* newNode = new Node(value);

                newNode->prev = current;
                newNode->next = current->next;

                current->next->prev = newNode;
                current->next = newNode;

                cout << "Node inserted successfully.\n";
                return;
            }

            current = current->next;

        } while (current != head);

        cout << "Node not found.\n";
    }

    // Delete a specific node
    void deleteNode(int key) {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }

        Node* current = head;

        do {
            if (current->data == key) {

                // Only one node
                if (current->next == current) {
                    delete current;
                    head = NULL;
                }
                else {
                    current->prev->next = current->next;
                    current->next->prev = current->prev;

                    if (current == head)
                        head = current->next;

                    delete current;
                }

                cout << "Node deleted successfully.\n";
                return;
            }

            current = current->next;

        } while (current != head);

        cout << "Node not found.\n";
    }

    // Search for a node
    void search(int key) {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }

        Node* temp = head;
        int position = 1;

        do {
            if (temp->data == key) {
                cout << "Node found at position "
                     << position << ".\n";
                return;
            }

            temp = temp->next;
            position++;

        } while (temp != head);

        cout << "Node not found.\n";
    }

    // Display the list
    void display() {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }

        Node* temp = head;

        cout << "Circular Doubly Linked List: ";

        do {
            cout << temp->data << " <-> ";
            temp = temp->next;
        } while (temp != head);

        cout << "(Back to Head)\n";
    }
};

int main() {
    CircularDoublyList list;

    int choice, value, key;

    do {
        cout << "\n===== CIRCULAR DOUBLY LINKED LIST =====\n";
        cout << "1. Insert at Beginning\n";
        cout << "2. Insert at End\n";
        cout << "3. Insert Before a Node\n";
        cout << "4. Insert After a Node\n";
        cout << "5. Delete a Specific Node\n";
        cout << "6. Search a Node\n";
        cout << "7. Display List\n";
        cout << "8. Exit\n";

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
            cout << "Enter value to delete: ";
            cin >> key;
            list.deleteNode(key);
            break;

        case 6:
            cout << "Enter value to search: ";
            cin >> key;
            list.search(key);
            break;

        case 7:
            list.display();
            break;

        case 8:
            cout << "Exiting program.\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 8);

    return 0;
}
