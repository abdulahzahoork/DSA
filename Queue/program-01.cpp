// Queue implementation in array


#include <iostream>
using namespace std;

int main() {
    int queue[5];
    int front = -1;
    int rear = -1;
    int choice, value;

    do {
        cout << "1. Requeue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Peek" << endl;
        cout << "4. Display" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch(choice) {
            case 1: 
                if (front = -1) {
                    front = 0;
                }
                cout << "Enter the value: ";
                cin >> value;
                cin.ignore();

                rear++;
                queue[rear] = value;
                break;
                
            case 2: 
                if (front == -1 || front > rear) {
                    cout << "Queue is empty!" << endl;
                } else {
                    cout << "Dequeued value: " << queue[front] << endl;
                    front++;
                }
                break;
            
            case 3: 
                if (front == -1) {
                    cout << "Queue is empty\n";
                } else {
                    cout << "Front element: " << queue[front] << endl;
                }
                break;

            case 4: 
                if (front == -1) {
                    cout << "Queue is empty." << endl;
                } else {
                    for(int i=front; i <= rear; i++) {
                        cout << queue[i] << " ";
                    }
                    cout << endl;
                }
                break;

            case 5: 
                cout << "Program ended." << endl;
                break;

            default: 
                cout << "Invalid choice." << endl;
        }
    } while (choice != 5);

    return 0;
}
