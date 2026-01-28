// Stack using linked list
#include<iostream>
using namespace std;

class Node{
    
    public:
    int data;
    Node* next;

    Node(int value){
        data = value;
        next = nullptr;
    }
};

class Stack{
    private:
        Node* top;

    public:
        Stack(){
            top = nullptr;
        }


        // Inserting element into stack
        void push(int data){
            
            Node* newNode = new Node(data);
            newNode->next = top;
            top = newNode;

            cout<<data<<"Pushed to stack..!!";
            display();

        }

        // Deleting element out of stack
        void pop(){
            if(!top){
                cout<<"\nStack is empty..operation not possible..!!";
                return;
            }

            Node* temp = top;
            top = top->next;
            cout<<"\n"<<temp->data<<" deleted from stack..!!";
            delete temp;
            display();
        }

        // Display stack element
        void display(){
            if(!top){
                cout<<"\nStack is empty..!!";
                return;
            }

            Node* temp = top;
            cout<<"\nStack elements are : \n";
            while(temp!=nullptr){
                cout<<"|  "<<temp->data<<"  |"<<endl;
                temp = temp->next;
            }
        }


};


int main(){
    Stack s;
    int choice,value;

    while(true){
        cout<<endl<<"--Stack operation--";
        cout<<endl<<"1.Push";
        cout<<endl<<"2.pop";
        cout<<endl<<"3.display";
        cout<<endl<<"4.exit";
        cout<<endl<<"Enter your choice : ";
        cin>>choice;

        switch(choice){

            case 1 :
                cout<<"Enter the data to push : ";
                cin>>value;
                s.push(value);
                break;

            case 2 :
                s.pop();
                break;

            case 3 :
                s.display();
                break;

            case 4 :
                cout<<"\nExiting.......!!";
                exit(0);

            default :
                cout<<"\nInvalid choice...try again..!!";
        }

    }

    return 0;
}