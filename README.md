[![Review Assignment Due Date](https://classroom.github.com/assets/deadline-readme-button-22041afd0340ce965d47ae6ef1cefeee28c7c493a6346c4f15d667ab976d596c.svg)](https://classroom.github.com/a/84a1KDOK)
# Labs 4 and 5

You'll implement Linked List methods over the course of two lab periods / two parts.


# Part 1 (Lab 4)

## Directions

You will be partially implementing the List ADT as a linked list. The `List` abstract class is already given to you, along with the header file for the `LinkedList` class, and a skeleton of its implementation file. A few operations have been commented as `// TODO (Part 2)`. We will discuss how to do these in the next lecture.

You are responsible for implementing everything marked `// TODO (Part 1)`:
* `void LinkedList<T>::append(const T &elem)`
* `void LinkedList<T>::clear()`
* `T LinkedList<T>::getElement(int position) const`
* `void LinkedList<T>::replace(int position, const T &elem)`

You are also in charge of writing your own driver program to test your `LinkedList` class. Be thorough with your testing by checking all the operations in different scenarios and potentially with various data types.

## Notes

- If you need to access the `length` attribute in your `LinkedList` class, you need to write it as `this->length`
- All nodes are to be treated as dynamic, meaning you have to use the `new` and `delete` operators with them
    + For example, to create a node, you could do
    ```C++
    Node* myNode = new Node;
    ```
- There are some operations that need to consider if it's invalid for it to be called: in those scenarios, make sure to `throw` a `string` exception explaining the error, like this
```C++
throw std::string("message goes here");
```
- The `<<` stream insertion operator has been overloaded for the `LinkedList` class, meaning you can use `cout` on your `LinkedList` object to print out the nodes inside


# Part 2 (Lab 5)

## Directions

You will be finishing the implementation of the List ADT as a linked list. Your task is to complete the remaining three methods based off of our algorithm discussion in lecture:
* `void LinkedList<T>::copy(const LinkedList<T> &copyObj)`
* `void LinkedList<T>::insert(int position, const T &elem)`
* `void LinkedList<T>::remove(int position)`

You are also in charge of adding to your main program to test these new methods. Be thorough, as before.

## Notes

- `copy` is not a public member function. You can see where it gets called by the copy constructor and the assignment operator.
    + when implementing `copy`, you can assume it's only ever run when `this` is an empty list.
    + When testing your copy algorithm, make sure to call it through both the copy constructor and the overloaded `=` assignment operator. It would also be wise to check the linked list object you copied from to ensure there are no unintended consequences from the copy operation (i.e., modify the copy and then check the original is unchanged)
