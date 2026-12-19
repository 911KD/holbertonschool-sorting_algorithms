#ifndef SORT_H
#define SORT_H

#include <stddef.h>

/**
 * struct listint_s - Doubly linked list node
 *
 * @n: Integer stored in the node
 * @prev: Pointer to the previous element of the list
 * @next: Pointer to the next element of the list
 */
typedef struct listint_s
{
	const int n;
	struct listint_s *prev;
	struct listint_s *next;
} listint_t;

void print_array(const int *array, size_t size);
void print_list(const listint_t *list);

/* task 0 */
void bubble_sort(int *array, size_t size);

/* task 1 */
void swap_with_previous(listint_t **list, listint_t *node);
void insertion_sort_list(listint_t **list);

/* task 2 */
void selection_sort(int *array, size_t size);

/* task 3 */
void swap_numbers(int *array, size_t size, int first, int second);
int lomuto_partition(int *array, size_t size, int low, int high);
void quick_sort_part(int *array, size_t size, int low, int high);
void quick_sort(int *array, size_t size);

#endif
