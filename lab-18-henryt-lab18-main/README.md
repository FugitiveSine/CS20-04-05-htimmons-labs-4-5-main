[![Review Assignment Due Date](https://classroom.github.com/assets/deadline-readme-button-22041afd0340ce965d47ae6ef1cefeee28c7c493a6346c4f15d667ab976d596c.svg)](https://classroom.github.com/a/BNavZz5i)
# Lab 18

## Directions

You will be implementing Merge Sort for Linked Lists, as described in lecture.
You need to write your code in the `MergeSorter` source file.
A working `main` function has been provided for you to test your solution.

## Notes

* You will be working directly with linked `Node` objects.
    * You should be able to sort the list entirely by rearranging the links
    (without having to change any `Node`'s data, and without having to use the `new` or `delete` keywords).
    * There are no templates in this lab. `Node`s always have `int data`.
* Use the `lessThan` method when you want to compare data. It keeps a `numComparisons` variable updated.
* If you want to determine the length of a list of `Node`s, you will have to loop over their links and count.
    * To check if a list has length <= 1, you can use `head == nullptr || head->next == nullptr`.
* In `split`, make sure to separate the two sublists by setting a link to `nullptr`.
* In `merge`, you will want to keep track of a `last` pointer for the merged list you're building:
it will make appending faster!

## Sample Output

When your implementation is working, you should be able to reproduce the output below.
* Use the other options to test `split` and `merge` individually, as part of your debugging.
* Observe that the second test below is the same as the previous lab,
  and performs fewer comparisons than any of those $\mathcal{O}(n^2)$ sorting algorithms.
  Cool!
* Some students in the past have gotten slightly different numbers of comparisons.
  I think this has to do with which half of an uneven split is longer, but I'm not sure.
  Don't worry about that for this lab.

```
Test your implementation...
1 - test MergeSorter::split
2 - test MergeSorter::merge
3 - test MergeSorter::mergeSort
Enter 1, 2, or 3: 3

Before: 2 1 nullptr
After:  1 2 nullptr
# Comparisons: 1

Before: 42 20 17 13 28 14 23 15 nullptr
After:  13 14 15 17 20 23 28 42 nullptr
# Comparisons: 16

Before: 9 8 7 6 5 4 3 2 1 0 nullptr
After:  0 1 2 3 4 5 6 7 8 9 nullptr
# Comparisons: 19

```