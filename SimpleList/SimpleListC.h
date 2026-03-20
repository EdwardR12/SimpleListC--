#ifndef SIMPLELIST_H
#define SIMPLELIST_H

#include "Node.h"

template <typename T>
class SimpleListC {
private:
    Node<T>* head;

public:
    SimpleListC() {
        head = nullptr;
    }

    ~SimpleListC() {
        Node<T>* current = head;
        while (current != nullptr) {
            Node<T>* temp = current;
            current = current->getNext();
            delete temp;
        }
    }

    bool isEmpty() {
        return head == nullptr;
    }

    bool contains(T value) {
        Node<T>* temporalNode = head;

        while (temporalNode != nullptr) {
            if (temporalNode->getValue() == value) {
                return true;
            }
            temporalNode = temporalNode->getNext();
        }

        return false;
    }

    bool add(T e) {
        Node<T>* newNode = new Node<T>(e);

        if (head == nullptr) {
            head = newNode;
            return true;
        } else {
            Node<T>* current = head;
            while (current->getNext() != nullptr) {
                current = current->getNext();
            }
            current->setNext(newNode);
            return true;
        }

        return false;
    }

    bool remove(T value) {
        if (head == nullptr) {
            return false;
        }

        if (head->getValue() == value) {
            Node<T>* temp = head;
            head = head->getNext();
            delete temp;
            return true;
        }

        Node<T>* previous = head;
        Node<T>* current = head->getNext();

        while (current != nullptr) {
            if (current->getValue() == value) {
                previous->setNext(current->getNext());
                delete current;
                return true;
            }

            previous = current;
            current = current->getNext();
        }

        return false;
    }

    class Iterator {
    private:
        Node<T>* aux;

    public:
        Iterator(Node<T>* start) {
            aux = start;
        }

        bool hasNext() {
            return aux != nullptr;
        }

        T next() {
            T value = aux->getValue();
            aux = aux->getNext();
            return value;
        }
    };

    Iterator iterator() {
        return Iterator(head);
    }
};

#endif