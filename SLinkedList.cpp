// Create a singly linked list with the following functions:-
//     1) insertAtBeginning()
//             -Arguments: data
//             -Functionality: add that data to the beginning of LL
//     2) insertAtEnd()
//             -Arguments: data
//             -Functionality: add that data to the end of LL
//     3) insertAfterValue()
//             -Arguments: element, data
//             -Functionality: add that 'data' after the 'element'
//     4) insertFromArray()
//             -Arguments: data(array)
//             -Functionality: add all the elements of 'data' to end of LL one after other
//     5) deleteByValue()
//             -Arguments: data
//             -Functionality: delete the first occurring 'data'
//     6) ifValueExist()
//             -Arguments: data
//             -Functionality: will return boolean true if data exists or else false
//     7) totalElementCount()
//             -Functionality: will return int value of total elements in LL
//     8) displayElements()
//             -Functionality: will print all element one by one


#include <iostream>
#include <vector>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

class LinkedList {
private:
    Node* head;
    Node* tail;

public:
    LinkedList() {
        head = nullptr;
        tail = nullptr;
    }

    // Insert at beginning
    void insertAtBeginning(int data) {
        Node* newNode = new Node(data);
        if (head == nullptr) {
            head = tail = newNode;
        } else {
            newNode->next = head;
            head = newNode;
        }
        cout << "\nInserted " << data << " at beginning.\n";
    }

    // Insert at end
    void insertAtEnd(int data) {
        Node* newNode = new Node(data);
        if (head == nullptr) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
        cout << "\nInserted " << data << " at end.\n";
    }

    // Insert after a specific element
    void insertAfterValue(int value, int element) {
        Node* temp = head;

        while (temp != nullptr && temp->data != element) {
            temp = temp->next;
        }

        if (temp == nullptr) {
            cout << "\nElement " << element << " not found!\n";
            return;
        }

        Node* newNode = new Node(value);
        newNode->next = temp->next;
        temp->next = newNode;

        if (temp == tail)
            tail = newNode;

        cout << "\nInserted " << value << " after " << element << ".\n";
    }

    // Insert from array
    void insertFromArray(const vector<int>& arr) {
        for (int num : arr) {
            insertAtEnd(num);
        }
        cout << "\nInserted array elements successfully.\n";
    }

    // Delete node by value
    void deleteByValue(int value) {
        if (!head) {
            cout << "\nList is empty!\n";
            return;
        }

        // If the head node holds the value
        if (head->data == value) {
            Node* temp = head;
            head = head->next;
            delete temp;

            if (head == nullptr)
                tail = nullptr;

            cout << "\nDeleted " << value << " from list.\n";
            return;
        }

        Node* temp = head;
        Node* prev = nullptr;

        while (temp != nullptr && temp->data != value) {
            prev = temp;
            temp = temp->next;
        }

        if (temp == nullptr) {
            cout << "\nElement " << value << " not found!\n";
            return;
        }

        prev->next = temp->next;
        delete temp;

        if (prev->next == nullptr)
            tail = prev;

        cout << "\nDeleted " << value << " from list.\n";
    }

    // Check if a value exists
    bool ifValueExist(int data) {
        Node* temp = head;
        while (temp != nullptr) {
            if (temp->data == data)
                return true;
            temp = temp->next;
        }
        return false;
    }

    // Count total elements
    int totalElementCount() {
        int count = 0;
        Node* temp = head;
        while (temp != nullptr) {
            count++;
            temp = temp->next;
        }
        return count;
    }

    // Display all elements
    void Display() {
        if (!head) {
            cout << "\nList is empty!\n";
            return;
        }

        Node* temp = head;
        cout << "\nLinked list elements are: ";
        while (temp != nullptr) {
            cout << temp->data;
            if (temp->next != nullptr)
                cout << " --> ";
            temp = temp->next;
        }
        cout << " --> NULL\n";
    }
};

int main() {
    LinkedList list;
    int choice, value, element, n;

    while (true) {
        cout << "\n--- Linked List Menu ---";
        cout << "\n1. Insert at beginning";
        cout << "\n2. Insert at end";
        cout << "\n3. Insert after value";
        cout << "\n4. Insert from array";
        cout << "\n5. Delete by value";
        cout << "\n6. Check if value exists";
        cout << "\n7. Total element count";
        cout << "\n8. Display all elements";
        cout << "\n9. Exit program";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "\nEnter the value to insert: ";
                cin >> value;
                list.insertAtBeginning(value);
                break;

            case 2:
                cout << "\nEnter the value to insert: ";
                cin >> value;
                list.insertAtEnd(value);
                break;

            case 3:
                cout << "\nEnter the value to insert: ";
                cin >> value;
                cout << "\nEnter the element after which to insert: ";
                cin >> element;
                list.insertAfterValue(value, element);
                break;

            case 4: {
                cout << "\nEnter number of elements in the array: ";
                cin >> n;
                vector<int> arr(n);

                cout << "\nEnter the array elements: ";
                for (int i = 0; i < n; i++) {
                    cin >> arr[i];
                }

                list.insertFromArray(arr);
                break;
            }

            case 5:
                cout << "\nEnter the value to delete: ";
                cin >> value;
                list.deleteByValue(value);
                break;

            case 6: {
                cout << "\nEnter the value to check: ";
                cin >> value;
                bool present = list.ifValueExist(value);
                if (present)
                    cout << value << " exists in the list.\n";
                else
                    cout << value << " does not exist in the list.\n";
                break;
            }

            case 7: {
                int count = list.totalElementCount();
                cout << "Total elements in the list = " << count << "\n";
                break;
            }

            case 8:
                list.Display();
                break;

            case 9:
                cout << "\nExiting program... Goodbye!\n";
                return 0;

            default:
                cout << "\nInvalid choice! Please try again.\n";
        }
    }

    return 0;
}
