//
// Created by farishta989673 on 3/26/2026.
//

#ifndef TAMPLATE_LINKLEDLIST_H
#define TAMPLATE_LINKLEDLIST_H
#include "song.h"


class LinkledList {
};
#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>
using namespace std;

template <typename T>
class Node {
public:
    T data;
    Node* next;

    Node(T value) {
        data = value;
        next = nullptr;
    }
};

template <typename T>
class LinkedList {
private:
    Node<T>* head;
    Node<T>* tail;
    Node<T>* current;

public:
    LinkedList() {
        head = nullptr;
        tail = nullptr;
        current = nullptr;
    }

    void insert(T value) {
        Node<T>* newNode = new Node<T>(value);

        if (!head) {
            head = tail = newNode;
            tail->next = head;
        } else {
            tail->next = newNode;
            tail = newNode;
            tail->next = head;
        }
    }

    void displayList() {
        if (!head) return;

        Node<T>* temp = head;

        do {
            temp->data->play();
            temp = temp->next;
        } while (temp != head);
    }

    void playNext() {
        if (!current)
            current = head;
        else
            current = current->next;

        current->data->play();
    }

    ~LinkedList() {
        if (!head) return;

        Node<T>* temp = head;
        Node<T>* nextNode;

        do {
            nextNode = temp->next;
            delete temp;
            temp = nextNode;
        } while (temp != head);

        head = nullptr;
    }

    void insert(Song * song);
};

#endif

#endif //TAMPLATE_LINKLEDLIST_H