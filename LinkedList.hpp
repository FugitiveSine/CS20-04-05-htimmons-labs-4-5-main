#pragma once
#include "List.hpp"
#include <iostream>

template<typename T>
class LinkedList: public List<T> {
protected:
    // represents an element in the linked list
    struct Node {
        T value;
        Node *next;

        Node(T v = T(), Node *n = nullptr) :
                value(v), next(n) {
        }
    };

    // a pointer to the front of the list
    Node *head;

private:
    // copy the state of the argument list to `this`
    void copy(const LinkedList<T>&);

public:
    // default constructor
    LinkedList();

    // copy constructor
    LinkedList(const LinkedList<T>&);

    // overloaded assignment operator
    LinkedList<T>& operator=(const LinkedList<T>&);

    // destructor
    virtual ~LinkedList();

    // add the argument to the end of the list
    virtual void append(const T&) override;

    // remove all elements in the list, resetting to the initial state
    virtual void clear() override;

    // return the element at the given position (argument)
    virtual T getElement(int) const override;

    // return the current length of the list
    virtual int getLength() const override;

    // insert the given element (argument 2) at
    // the given position (argument 1)
    virtual void insert(int, const T&) override;

    // determine if the list currently empty
    virtual bool isEmpty() const override;

    // remove the element at the given position (argument)
    virtual void remove(int) override;

    // replace the element at the given position (argument 1) with
    // the value given (argument 2)
    virtual void replace(int, const T&) override;

    // overloaded stream insertion operator to make printing easier
    template<typename U>
    friend std::ostream& operator<<(std::ostream&, const LinkedList<U>&);
};

template<typename T>
LinkedList<T>::LinkedList() :
        head(nullptr) {
}

template<typename T>
LinkedList<T>::LinkedList(const LinkedList<T> &copyObj) :
        head(nullptr) {
    copy(copyObj);
}

template<typename T>
LinkedList<T>& LinkedList<T>::operator=(const LinkedList<T> &rightObj) {
    // avoid self-assignment (e.g. `x = x;`)
    if (this != &rightObj) {
        // deallocate the existing list
        clear();
        // copy everything over
        copy(rightObj);
    }
    return *this;
}

template<typename T>
LinkedList<T>::~LinkedList() {
    clear();
}

template<typename T>
void LinkedList<T>::append(const T &elem) {
    // TODO (Part 1)
    Node* new_node = new Node(elem);
    if(head == nullptr){ // check if list is empty
        head = new_node; // set head to the new node
        this->length++; // increment length
    }else{ // if list already has stuff in it
        Node* curr = head; // set curr as head
        while(curr->next != nullptr){  // then loop to find last node
           curr = curr->next;
        }
        curr->next = new_node; // sets last node to the new node
        this->length++; // increment length
    }
}

template<typename T>
void LinkedList<T>::clear() {
    // TODO (Part 1)
    Node* curr = head;
    while(curr != nullptr){
        head = head->next; // move head to next to avoid deleting where head is
        delete curr;
        curr = head;
    }
    this->length = 0;

}

template<typename T>
void LinkedList<T>::copy(const LinkedList<T> &copyObj) {
    // TODO (Part 2)
    if(copyObj.head == nullptr){ // if copy object is empty
        this->head = nullptr;
        this->length = 0;
        return;
    }

    // create head node for new list
    this->head = new Node(copyObj.head->value);
    Node *copy = copyObj.head->next; // then start from second node in the copy object
    Node *thisCurr = this->head; // current node in the new list

    while(copy != nullptr){
        thisCurr->next = new Node(copy->value); // creates new node with the value
        thisCurr = thisCurr->next; // move to next node in the new list
        copy = copy->next; // move copy to next node in old list
    }

    this->length = copyObj.length; // copy the same length

}

template<typename T>
T LinkedList<T>::getElement(int position) const {
    // TODO (Part 1)
    if(position < 0 || position > this->length){
        throw std::string("ERROR: getElement, invalid position");
    }
    Node* curr = head;
    for(int i = 0; i <= position; i++){
        if(i == position){
            return curr->value;
        }
        curr = curr->next;
    }
    return T{}; // avoid a compiler error
}

template<typename T>
int LinkedList<T>::getLength() const {
    return this->length;
}

template<typename T>
void LinkedList<T>::insert(int position, const T &elem) {
    // TODO (Part 2)
    if(position < 0 || position > this->length){
        throw std::string("Insert error, position invalid");
    }
    Node *curr = head;
    Node *prev = head;
    Node *new_node = new Node(elem);

    if(position == 0){
        new_node->next = head;
        head = new_node;
        this->length++;
        
    }else{
        for(int i = 0; i < position-1; i++){
        prev = prev->next; // sets prev to one under the position
    }
    curr = prev->next; // then sets curr to the next node
    // change node links
    prev->next = new_node; // sets the node before insertion to point to new node
    new_node->next = curr; // sets the new node to point to the node that prev was pointing towards
    this->length++;

    }
    
}

template<typename T>
bool LinkedList<T>::isEmpty() const {
    return this->length == 0;
}

template<typename T>
void LinkedList<T>::remove(int position) {
    // TODO (Part 2)
    if(position < 0 || position > this->length){ // check to make sure position is valid
        throw std::string("Remove error, position invalid");
    }
    Node *curr = head;
    Node *prev = head;

    if(position == 0){
        head = head->next; // head is set to next node
        delete curr; // previous head is deleted
    } else if(this->length > 1){
        for(int i = 0; i < position; i++){ // to move prev right before deletion position
            prev = curr; // prev is set to current
            curr = curr->next; // current is moved up
        }
        prev->next = curr->next; // sets the next pointer to the next of curr effectivly changing prev pointer to point at what curr was pointing to
        delete curr;
    }else{
        throw std::string("Remove Error: unable to remove");
    }
    this->length--;
}

template<typename T>
void LinkedList<T>::replace(int position, const T &elem) {
    // TODO (Part 1)
    if(position < 0 || position > this->length){
        throw std::string("ERROR: replace, invalid position");
    }
    Node* curr = head;
    for(int i = 0; i <= position; i++){
        if(i == position){
            curr->value = elem;
        }
        curr = curr->next;
        
    }

}

template<typename T>
std::ostream& operator<<(std::ostream &outStream, const LinkedList<T> &myObj) {
    if (myObj.isEmpty()) {
        outStream << "List is empty, no elements to display.";
    } else {
        typename LinkedList<T>::Node *curr = myObj.head;
        while (curr != nullptr) {
            outStream << curr->value;
            if (curr->next != nullptr) {
                outStream << " --> ";
            }
            curr = curr->next;
        }
    }

    return outStream;
}
