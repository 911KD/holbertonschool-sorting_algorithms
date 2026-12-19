# Sorting algorithms

This is my Holberton project about sorting algorithms and Big O notation.
Every function sorts an array (or a list) of integers from small to big,
and prints it after each swap so we can see how the algorithm works.

## Files

- `sort.h` : the `listint_t` struct and all the prototypes
- `0-bubble_sort.c` : bubble sort
- `0-O` : the Big O of bubble sort (best, average, worst case)
- `1-insertion_sort_list.c` : insertion sort on a doubly linked list (it swaps the nodes)
- `1-O` : the Big O of insertion sort
- `2-selection_sort.c` : selection sort
- `2-O` : the Big O of selection sort
- `3-quick_sort.c` : quick sort with the Lomuto partition (the pivot is the last number)
- `3-O` : the Big O of quick sort

## How I compile

```
gcc -Wall -Wextra -Werror -pedantic -std=gnu89 0-bubble_sort.c 0-main.c print_array.c -o bubble
```
