#include <iostream>
#include "LinkedList.hpp"
using namespace std;

void testAdd();
void testClear();
void testGetElement();
void testReplace();
void testInsert();
void testCopy();
void testRemove();

int main() {
    cout << "==== Testing Linked List ====" << endl;
    try{
        testAdd();
        testClear();
        testGetElement();
        testReplace();
        testInsert();
        testRemove();
        testCopy();

    }catch(string &e){
        cout << e << endl;
    }
    
    

}

void testAdd(){
    cout << "=====Testing Append=====" << endl;
    LinkedList<int> testLL;
    cout << "Adding 10, 20, 30.." << endl;

    cout << "== Expected: " << endl;
    cout << "10 --> 20 --> 30" << endl;
    cout << "== Actual: " << endl;
    testLL.append(10);
    testLL.append(20);
    testLL.append(30);
    cout << testLL << endl;

}
void testClear(){
    cout << "=====Testing Clear=====" << endl;
    LinkedList<int> testLL;
    testLL.append(10);
    testLL.append(20);
    cout << "List Contains: " << testLL << endl;

    cout << "== Expected: " << endl;
    cout << "[List empty message]" << endl;
    cout << "== Actual: " << endl;
    cout << "Clearing.." << endl;
    testLL.clear();
    cout << "After: " << testLL << endl;

}
void testGetElement(){
    cout << "=====Testing Get Element=====" << endl;
    LinkedList<string> testLL;
    testLL.append("Dutch");
    testLL.append("Arthur");
    testLL.append("Sadie");
    cout << "List Contains: " << testLL << endl;

    cout << "== Expected: " << endl;
    cout << "Arthur" << endl;
    cout << "== Actual: " << endl;
    cout << testLL.getElement(1) << endl;
}
void testReplace(){
    cout << "=====Testing Replace=====" << endl;
    LinkedList<int> testLL;
    testLL.append(10);
    testLL.append(20);
    testLL.append(30);
    cout << "List Contains: " << testLL << endl;

    cout << "== Expected: " << endl;
    cout << "10 --> 50 --> 30" << endl;
    //cout << "Replacing 20 with 50.." << endl;
    cout << "== Actual: " << endl;
    testLL.replace(1, 50);
    cout << testLL << endl;

}

void testInsert(){
    cout << "=====Testing Insert=====" << endl;
    LinkedList<int> testLL;
    testLL.append(10);
    testLL.append(20);
    testLL.append(30);
    cout << "List Contains: " << testLL << endl;

    cout << "== Expected: " << endl;
    cout << "0 --> 10 --> 20 --> 25 --> 30" << endl;
    testLL.insert(2, 25);
    testLL.insert(0, 0);
    //testLL.insert(5, 35);
    cout << "== Actual: " << endl;
    cout << testLL << endl;

}
void testCopy(){
    cout << "=====Testing Copy=====" << endl;
    LinkedList<int> testLL;
    testLL.append(10);
    testLL.append(20);
    testLL.append(30);
    cout << "Old List Contains: " << testLL << endl;
    LinkedList<int> newLL(testLL);
    //LinkedList<int> newLL;
    //newLL = testLL;
    cout << "New List Contains: " << newLL << endl;

    // checks if original list was changed by changing the copy
    //newLL.append(100);
    //cout << testLL << endl;
    
}
void testRemove(){
    cout << "=====Testing Remove=====" << endl;
    LinkedList<int> testLL;
    testLL.append(0);
    testLL.append(10);
    testLL.append(20);
    testLL.append(30);
    testLL.append(40);
    testLL.append(50);
    cout << "List Contains: " << testLL << endl;

    cout << "== Expected: " << endl;
    cout << "10 --> 30 --> 40" << endl;
    testLL.remove(0); // removes node at position 0
    testLL.remove(1); // removes 20
    testLL.remove(3); // removes 50
    cout << "== Actual: " << endl;
    cout << testLL << endl;
}