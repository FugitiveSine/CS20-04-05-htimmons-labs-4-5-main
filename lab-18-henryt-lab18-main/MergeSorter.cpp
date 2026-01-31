#include "MergeSorter.hpp"

MergeSorter::MergeSorter() {
    numComparisons = 0;
}

bool MergeSorter::lessThan(int left, int right) {
    numComparisons++;
    return left < right;
}

// Splits the given linked list into two equal sublists (or nearly equal when the length is odd).
// The passed `head` argument remains the head of a now-shorter list
// (NOTE: Make sure it ends with a nullptr link!);
// the return value is the head of the other sublist.
Node* MergeSorter::split(Node *head) {
    // TODO
    int totalLength = 0;
    Node* curr = head;
    //count the length
    while(curr->next != nullptr){
        curr = curr->next;
        totalLength++;
    }
    // curr is nullptr here
    curr = head;
    
    // set curr to right before second half of list
    for(int i = 0; i < (totalLength/2); i++){
        curr = curr->next;
    }

    Node* secondHead;
    if(curr->next == nullptr){
        secondHead = curr;
    }else{
        secondHead = curr->next;
        
    }
    curr->next = nullptr;
    return secondHead;
}

// Combines two sorted lists and returns a pointer to the head of the now-sorted combined list
// (NOTE: use a `last` pointer on the list you're building so that appending is always O(1) )
Node* MergeSorter::merge(Node *head1, Node *head2) {
    // TODO
    Node* mergedHead = nullptr;
    Node* last = nullptr;
   
    if(lessThan(head1->data, head2->data)) {
        mergedHead = last = head1;
        head1 = head1->next;
    }else {
        mergedHead = last = head2;
        head2 = head2->next;
    }

    // while not nullptr, re-arrange pointers
    while(head1 && head2) {
        if(lessThan(head1->data, head2->data)) {
            last->next = head1;
            last = head1;
            head1 = head1->next;
        }else {
            last->next = head2;
            last = head2;
            head2 = head2->next;
        }
    }

    // if either heads still have stuff in them then just append
    if(head1 != nullptr){
        last->next = head1;
    } 
    if(head2 != nullptr){
        last->next = head2;
    } 

    return mergedHead;
   
}

// Performs merge sort on the given linked list:
// - base case: when the list has <= 1 nodes, return that list
// - otherwise:
//   - split the list
//   - recursively sort each half
//   - merge the two halves and return the result
Node* MergeSorter::mergeSort(Node *head) {
    // TODO
    if(head->next == nullptr){
        return head;
    }
    Node* head2 = split(head);

    Node* sortedHead1 = mergeSort(head);
    Node* sortedHead2 = mergeSort(head2);
    return merge(sortedHead1, sortedHead2);

}
