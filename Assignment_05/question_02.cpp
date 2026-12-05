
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
    }

    void countAndDelete(int key) {
        int count = 0;

        // Delete all occurrences at beginning
        while (head != NULL && head->data == key) {
            Node* temp = head;
            head = head->next;
            delete temp;
            count++;
        }

        // Delete remaining occurrences
        Node* current = head;

        while (current != NULL && current->next != NULL) {
            if (current->next->data == key) {
                Node* temp = current->next;
                current->next = temp->next;
                delete temp;
                count++;
            }
            else {
                current = current->next;
            }
        }

        cout << "Count: " << count << endl;
    }

    void display() {
        Node* temp = head;

        if (head == NULL) {
            cout << "Linked List is empty.";
            return;
        }

        while (temp != NULL) {
            cout << temp->data << "->";
            temp = temp->next;
        }

        cout << "NULL";
    }
};

int main() {
    LinkedList list;
    int n, value, key;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter node values:\n";

    for (int i = 0; i < n; i++) {
        cin >> value;
        list.insertEnd(value);
    }

    cout << "Enter key to delete: ";
    cin >> key;

    list.countAndDelete(key);

    cout << "Updated Linked List: ";
    list.display();

    return 0;
}
