// Queue implementation in linked list.

#include <iostream>
using namespace std;

struct node {
    int data;
    node* next;
};

int main() {
    node* front = NULL;
    node* rear = NULL;
    int choice, value;

    do {
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Peek" << endl;
        cout << "4. Display" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch(choice) {
            case 1: 
                cout << "Enter the value: ";
                cin >> value;
                cin.ignore();

                node* newNode = new node();
                newNode->data = value;
                newNode->next = NULL;

                if (rear == NULL) {
                    front = rear = newNode;
                } else {
                    rear->next = newNode;
                    rear = newNode;
                }
                break;

            case 2: 
                if (front == NULL) {
                    cout << "Queue is empty!" << endl;
                } else {
                    node* temp = front;
                    cout << "Dequeued value: " << front->data << endl;
                    front = front->next;
                    delete temp;

                    if (front == NULL) {
                        rear = NULL; // Queue is now empty
                    }
                }
                break;

            case 3: 
                if (front == NULL) {
                    cout << "Queue is empty\n";
                } else {
                    cout << "Front element: " << front->data << endl;
                }
                break;

            case 4: 
                if (front == NULL) {
                    cout << "Queue is empty." << endl;
                } else {
                    node* temp = front;
                    while (temp != NULL) {
                        cout << temp->data << " ";
                        temp = temp->next;
                    }
                    cout << endl;
                }
                break;

            case 5:
                // Exit the program
                break;

            default:
                cout << "Invalid choice! Please try again." << endl;
        }

    } while(choice != 5);

    // Clean up memory
    while (front != NULL) {
        node* temp = front;
        front = front->next;
        delete temp;
    }

    return 0;
}