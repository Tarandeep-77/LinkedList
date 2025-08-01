#include <iostream>
using namespace std;

template <typename T>
class Node{
	public:
    T data;
    Node* next;

    Node(int value){
        data = value;
        next = nullptr;
    }
};

template <typename T>
class LinkedList{
    private:
    Node<T>* head;

    public:
    LinkedList(){
        head = nullptr;
    }

    //append-add node at end
    void append(T value){
        Node<T>* newNode = new Node<T>(value);
        if(head==nullptr){
            head = newNode;
        }
        else{
            Node<T>* temp = head;
            while(temp->next != nullptr){
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    //prepend-add node at beginning
    void prepend(T value){
        Node<T>* newNode = new Node<T>(value);
        newNode->next = head;
        head = newNode;
    }

    //remove- delete a specific value node
    void remove(T value){
        if(head == nullptr)
        return;

        if(head->data==value){
            Node<T>* deltnode = head;
            head = head->next;
            delete deltnode;
            return;
        }

        Node<T>* temp = head;
        while(temp->next!=nullptr && temp->next->data !=value){
            temp=temp->next;
        }

        if(temp->next != nullptr){
            Node<T>* deltnode = temp->next;
            temp->next = temp->next->next;
            delete deltnode;
        }
    }

    //remove last node
    void pop(){
        if(head == nullptr)
        return;

        if(head->next == nullptr){
            delete head;
            head = nullptr;
            return;
        }

        Node<T>*temp = head;
        while(temp->next->next != nullptr){
            temp = temp->next;
        }

        delete temp->next;
        temp->next=nullptr;
    }

    void display(){
        Node<T>* temp = head;
        while(temp != nullptr){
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

