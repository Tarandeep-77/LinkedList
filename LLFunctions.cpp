#include <iostream>
using namespace std;

template <typename T>
class Node{
	public:
    T data;
    Node* next;

    Node(int value){
        data = value;
        next = NULL;
    }
};

template <typename T>
class LinkedList{
    private:
    Node<T>* head;

    public:
    LinkedList(){
        head = NULL;
    }

    void append(T value){
        Node<T>* newNode = new Node<T>(value);
        if(head==NULL){
            head = newNode;
        }
        else{
            Node<T>* temp = head;
            while(temp->next != NULL){
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    void prepend(T value){
        Node<T>* newNode = new Node<T>(value);
        newNode->next = head;
        head = newNode;
    }

    void remove(T value){
        if(head == NULL)
        return;

        if(head->data==value){
            Node<T>* deltnode = head;
            head = head->next;
            delete deltnode;
            return;
        }

        Node<T>* temp = head;
        while(temp->next!=NULL && temp->next->data !=value){
            temp=temp->next;
        }

        if(temp->next != NULL){
            Node<T>* deltnode = temp->next;
            temp->next = temp->next->next;
            delete deltnode;
        }
    }

    void pop(){
        if(head == NULL)
        return;

        if(head->next == NULL){
            delete head;
            head = NULL;
            return;
        }

        Node<T>*temp = head;
        while(temp->next->next != NULL){
            temp = temp->next;
        }

        delete temp->next;
        temp->next=NULL;
    }

    void display(){
        Node<T>* temp = head;
        while(temp != NULL){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
};
int main(){
    LinkedList<int> list;

    cout<<"Appending:";
    list.append(10);
    list.append(20);
    list.append(30);
    list.append(40);
    list.append(50);
    list.display();

    cout<<"Prepending:";
    list.prepend(75);
    list.display();

    cout<<"Removing 20:";
    list.remove(20);
    list.display();

    cout<<"Popping:";
    list.pop();
    list.display();
}

