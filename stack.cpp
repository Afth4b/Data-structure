// Stack using array

// Stack using linked list
#include<iostream>
using namespace std;

class Stack{
    private:
        int top,size;
        int* arr;

    public:
        Stack(int s){
            size = s;
            arr = new int[size];
            top = -1;
        }


        // Inserting element into stack
        void push(int data){
            if(top==size-1){
                cout<<"\nStack overflow...insertion not possible..!!";
                return;
            }
            arr[++top] = data;
            cout<<data<<" inserted to stack..!!"<<endl;
            display();
            

        }

        // Deleting element out of stack
        void pop(){
            if(top == -1){
                cout<<"\nStack is empty..operation not possible..!!";
                return;
            }

            cout<<arr[top]<<" deleted from stack..!!\n";
            top--;
            display();
        }

        // Display stack element
        void display(){
            if(top == -1){
                cout<<"\nStack is empty..!!";
                return;
            }

            for(int i=top;i>=0;i--){
                cout<<"|  "<<arr[i]<<"  |"<<endl;
            }
        }


};


int main(){
    int size;
    cout<<"Enter the size of the stack : ";
    cin>>size;
    Stack s(size);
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