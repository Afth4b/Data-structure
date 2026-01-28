// Create a doubly linked list with the following functions:-
//     1) inserAtEnd()
//             -Arguments: data
//             -Functionality: add that data to the end of LL
//     2) deleteByValue()
//             -Arguments: data
//             -Functionality: delete the first occurring 'data'
//     3) ifValueExist()
//             -Arguments: data
//             -Functionality: will return boolean true if data exists or else false
//     4) displayElements()
//             -Functionality: will print all element one by one
//     5) displayElementsInReverse()
//             -Functionality: will print all element one by one in reverse order


#include <iostream>
#include <vector>
using namespace std;

void display();

class Node {
public:
    int data;
    Node* next;
    Node* prev;

    Node(int value) {
        data = value;
        next = nullptr;
        prev = nullptr;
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

    // Insert at end
    void insertAtEnd(int data) {
        Node* newNode = new Node(data);
        

        if(!head){
            head = newNode;
            tail = newNode;
            return;
        }
 
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;

        cout<<"\n"<<data<<" inserted to the linked list.!!";
        display();

    }

    // Delete by value
    void deleteByValue(int value){
        if(!head){
            cout<<"\nDeletion not possible...list is empty..!!";
            return;
        }

        Node* temp = head;
        while(temp!=nullptr && temp->data!=value){
            temp = temp->next;
        }

        if(temp==nullptr){
            cout<<value<<"not found in the list..!!";
            return;
        }

        if(temp==head){
            head = head->next;
            if(head){
                head->prev = nullptr;
            }else{
                tail = nullptr;
            }

            delete temp;
        }else if(temp == tail){
            tail = tail->prev;
            tail->next = nullptr;

            delete temp;
        }else{
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev;
            delete temp;
        }


        cout<<value<<" deleted successfully..!!";

        display();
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

    // Display all elements
    void display() {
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

    // Display element in reverse
    void revDisplay(){
        if(!tail){
            cout<<"\nList is empty..!";
            return;
        }

        cout<<"\nList in reverse order : ";
        Node* temp = tail;
        while(temp!=nullptr){
            cout<<temp->data<<"-->";
            temp = temp->prev;
        }
        cout<<"NULL";
    }


};

int main() {
    LinkedList list;
    int choice, value, element;

    while (true) {
        cout << "\n--- Linked List Menu ---";
        cout << "\n1. Insert at end";
        cout << "\n2. delete by value";
        cout << "\n3. if value exists";
        cout << "\n4. display elements";
        cout << "\n5. display element in reverse";
        cout << "\n6. exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "\nEnter the value to insert: ";
                cin >> value;
                list.insertAtEnd(value);
                break;

            case 2:
                cout << "\nEnter the value to delete: ";
                cin >> value;
                list.deleteByValue(value);
                break;

            case 3: {
                cout << "\nEnter the value to check: ";
                cin >> value;
                bool present = list.ifValueExist(value);
                if (present)
                    cout << value << " exists in the list.\n";
                else
                    cout << value << " does not exist in the list.\n";
                break;
            }

            case 4:
                list.display();
                break;

            case 5:
                list.revDisplay();
                break;

            case 6:
                cout << "\nExiting program... Goodbye!\n";
                return 0;

            default:
                cout << "\nInvalid choice! Please try again.\n";
        }
    }

    return 0;
}
