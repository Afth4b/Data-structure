// Queue implementation using array
#include<iostream>
using namespace std;

class Queue {
private:
    int front, rear, size;
    int* arr;

public:
    Queue(int s) {
        size = s;
        front = rear = -1;
        arr = new int[size];
    }

    // Insert element into queue
    void enqueue(int data) {
        if (rear == size - 1) {
            cout << "\nInsertion not possible..!! Queue is full.";
            return;
        }

        if (front == -1)
            front = 0;

        arr[++rear] = data;
        cout << data << " inserted to Queue..!!" << endl;
        display();
    }

    // Delete element from queue
    void dequeue() {
        if (front == -1 || front > rear) {
            cout << "\nQueue is empty...operation not possible..!!";
            return;
        }

        cout << "\n" << arr[front] << " deleted from queue..!!";
        front++;

        if (front > rear) {  // Reset when queue becomes empty
            front = rear = -1;
        }

        display();
    }

    // Display queue elements
    void display() {
        if (front == -1 || front > rear) {
            cout << "\nQueue is empty..!!";
            return;
        }

        cout << "\nQueue elements: ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    int s;
    cout << "Enter the size of the queue: ";
    cin >> s;

    Queue q(s);
    int choice, value;

    while (true) {
        cout << endl << "-- Queue Operation --";
        cout << endl << "1. Insert into queue";
        cout << endl << "2. Delete from queue";
        cout << endl << "3. Display queue";
        cout << endl << "4. Exit";
        cout << endl << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter the data to insert: ";
            cin >> value;
            q.enqueue(value);
            break;

        case 2:
            q.dequeue();
            break;

        case 3:
            q.display();
            break;

        case 4:
            cout << "\nExiting.......!!";
            exit(0);

        default:
            cout << "\nInvalid choice...try again..!!";
        }
    }

    return 0;
}
