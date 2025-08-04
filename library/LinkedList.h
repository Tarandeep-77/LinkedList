#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include<iostream>
#include "./Node.h"
using namespace std;

template <typename T>
class LinkedList {
private:
    Node<T>* head;

public:
    LinkedList();
    ~LinkedList();

    void insertAtBeg(T value);
    void insertAtEnd(T value);
    void insertAtPosition(T value, int position);
    Node<T>* getPointer(int index);
    void display();
    void deltAtBeg();
    void deltAtEnd();
    void deltAtPosition(int position);
    
};

template <typename T>
LinkedList<T>::LinkedList() {
    head = nullptr;
}

template <typename T>
LinkedList<T>::~LinkedList() {
    Node<T>* temp = head;
    while (temp != nullptr) {
        Node<T>* next = temp->next;
        delete temp;
        temp = next;
    }
}
template <typename T>
void LinkedList<T>::insertAtBeg(T value){
        Node<T>* newNode = new Node<T>(value);
        newNode->next = head;
        head = newNode;
}
template <typename T>
void LinkedList<T>::insertAtEnd(T value){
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
template <typename T>
void LinkedList<T>::insertAtPosition(T value, int position){
        Node<T>* newNode = new Node<T>(value);
        if(head == nullptr){
            newNode->next = head;
            head = newNode;
        }

        Node<T>* temp = head;
        int count = 0;
        while(temp && count<position-1){
            temp = temp->next;
            count++;
        }

        if(temp == nullptr){
            cout<<"invalid position!";
            delete newNode;
            return;
        }

        newNode->next = temp->next;
        temp->next = newNode;
    }

template <typename T>
Node<T>* LinkedList<T>::getPointer(int index) {
        Node<T>* temp = head;
        int count = 0;

        while (temp != nullptr) {
            if (count == index) {
                return temp;
            }
            temp = temp->next;
            count++;
        }

        return nullptr;
    }
template <typename T>
void LinkedList<T>::deltAtBeg()
    {
        if (head == nullptr)
        {
            cout << "List in empty.";
            return;
        }
        Node<T> *temp = head;
        head = head->next;
        delete temp;
    }
template <typename T>
void  LinkedList<T>::deltAtEnd()
{
        if (head == nullptr)
        {
            return;
        }

        if (head->next == nullptr)
        {
            delete head;
            head = nullptr;
            return;
        }

        Node<T> *temp = head;
        while (temp->next->next != nullptr)
        {
            temp = temp->next;
        }
        delete temp->next;
        temp->next = nullptr;
}
template <typename T>
void  LinkedList<T>::deltAtPosition(int position)
    {
        if (head == nullptr)
        {
            return;
        }

        if (position == 1)
        {
            Node<T> *temp = head;
            head = head->next;
            delete temp;
            return;
        }

        Node<T> *temp = head;
        int count = 1;
        while (temp != nullptr && count < position - 1)
        {
            temp = temp->next;
            count++;
        }

        if (temp == nullptr || temp->next == nullptr)
        {
            cout << "Invalid position!";
            return;
        }

        Node<T> *todelt = temp->next;
        temp->next = temp->next->next;
        delete todelt;
}

template<typename T>
void LinkedList<T>::display(){
        Node<T>* temp = head;
        while(temp!=nullptr){
            cout<<temp->data<<"  ";
            temp = temp->next;
        }
        cout<<endl;
}

#endif