#include<iostream>
using namespace std;

class node{
    public:
        int data;
        Node* next;

        Node(int value){
            data = value;
            next = Null;
        }
};

class LinkedList{
    prevate:
    Node* head;
public:
       LinkedList(){
        head = Null;
       }
       void insertAtBeginning(int value){
        Node* newNode = new Node(value);
        newNode->next = head;
        cout<< value << " inserted at  beginning.\n";
       }
       void insertedAtEnd(int value){
        Node* newNode = new Node(value);

        if(head == NULL){
            head = newnode;
            cout<< value << "inserted at end.\n";
            return;
        }
        Node* temp = head;
        while (temp->next !=NULL){
            temp = temp->next;
        }
        temp->next = newNode;
        cout<< value << " inserted at end.\n";
       }
       void display(){
        if(head == NULL){
            cout<<"Linked List is empty.\n";
            return;
        }
        Node* temp = head;
        cout<< "Linkes]d List: ";
        while (temp != NULL){
            cout<< temp->data<<"->";
            temp = temp->next;
        }
        cout<<"NULL\n";
       }
       
    void search(int value){
        Node* temp = head;
        int position = 1;

        while (temp !=NULL){
            if(temp->data == value){
                cout<<value<< "foundd at position "<< position <<".\n";
                return;
            }
            temp =temp->next;
            position++;
        }
        cout<<value<<"not found in the list.\n";
    }
    void deleteNode(int value){
        if(head = NULL){
            cout<<"List is empty. cannot delete.\n";
            return;
        }
        if(head->data == value){
            Node* temp = head;
            head = head->next;
            delete temp;
            cout<<value<<"deleted successfully.\n";
            return;
        }
        Node* temp = head;
        Node* prev = NULL;

        while(temp !=NULL && temp->data != value){
            prev = temp;
            temp = temp->next;
        }
        if(temp == NULL){
            cout<<value<<"deleted successfully.\n";
        }
    };
    int main(){
        LinkList list;
        int choice, value;

        while(true){
            cout<<"\n======== Linked List Menu ========\n";
            cout<<"1. Insert at Beginning\n";
            cout<<"2. Insert at End\n";
            cout<<"3. Display List\n";
            cout<<"4. Search Element\n";
            cout<<"5. Delete Element\n";
            cout<<"6. Exit\n";
            cout<<"Enter your choice: ";
            cin>> choice;
            switch(choice){
                case 1:
                cout<<"Enter value :";
                cin>>value;
                list.insertAtBiginning(value);
                break;
                case 2:
                cout<< "Enter value :";
                cin>>value;
                list.insertAtEnd(value);
                break;
                case 3:
                list.display();
                break;
                case 4:
                cout<<"Enter value to search :";
                cin>> value;
                list.search(value);
                break;
                case 5:
                cout<<"Enter value to delete :";
                cin>> vaue;
                list.deletNode(value);
                break;
                case 6:
                cout<<"Exiting program...\n";
                return 0;
                default:
                cout<<"Invalid choice! Try again.\n";
            }
        }
    }
    return 0;
}