#pragma once
#include<iostream>

// Hadi part corrected by Muhannad Biltaji

namespace DSA {

   

    template<class T>
    class Queue {
    private:

        template<class T>
        struct Node {
            T data;
            Node<T>* next;
        };

        int length;
        Node<T>* front;
        Node<T>* rear;

    public:
        Queue() {
            length = 0;
            front = nullptr;
            rear = nullptr;
        }

        bool isEmpty() {
            return (front == nullptr);
        }

        void enqueue(T item) {
            Node<T>* newNode = new Node<T>();
            newNode->data = item;
            newNode->next = nullptr;

            if (front == nullptr) {
                front = newNode;
                rear = newNode;
            }
            else {
                rear->next = newNode;
                rear = newNode;
            }
            length++;
        }

        void dequeue() {
            if (isEmpty()) {
                return;
            }

            Node<T>* temp = front;
            front = front->next;

            if (front == nullptr) {
                rear = nullptr;
            }
            length--;
            delete temp;
        }

        T peek() {
            if (isEmpty()) {
                return;
            }

            return (front->data);
        }

        void display() {
            Node<T>* temp = front;

            while (temp != nullptr) {
                cout << temp->data << " ";
                temp = temp->next;
            }

            cout << endl;
        }
    };



}
