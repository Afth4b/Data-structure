// Queue using linked list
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

class Queue{
    private:
        Node* front;
        Node* rear;

    public:
        Queue(){
            front = nullptr;
            rear = nullptr;
        }


        // Inserting element into queue
        void enqueue(int data){
            
            Node* newNode = new Node(data);
            if(!rear){
                front = rear = newNode;
            }else{
                rear->next = newNode;
                rear = newNode;
            }

            cout<<data<<" inserted to Queue..!!"<<endl;
            display();

        }

        // Deleting element out of queue
        void dequeue(){
            if(!front){
                cout<<"\nQueue is empty...operation not possible..!!";
                return;
            }

            Node* temp = front;
            front = front->next;
            if(!front)
                rear = nullptr;
            cout<<"\n"<<temp->data<<" deleted from queue..!!";
            delete temp;
            display();
        }

        // Display queue elements
        void display(){
            if(!front){
                cout<<"\nQueue is empty..!!";
                return;
            }

            Node* temp = front;
            cout<<"\nQueue elements are : \n";
            cout<<"Front--> : ";
            while(temp!=nullptr){
                cout<<temp->data<<"-->";
                temp = temp->next;
            }
            cout<<"Rear\n";
        }
        


};


int main(){
    Queue q;
    int choice,value;

    while(true){
        cout<<endl<<"--Queue operation--";
        cout<<endl<<"1.insert into queue";
        cout<<endl<<"2.delete from queue";
        cout<<endl<<"3.display";
        cout<<endl<<"4.exit";
        cout<<endl<<"Enter your choice : ";
        cin>>choice;

        switch(choice){

            case 1 :
                cout<<"Enter the data to insert : ";
                cin>>value;
                q.enqueue(value);
                break;

            case 2 :
                q.dequeue();
                break;

            case 3 :
                q.display();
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