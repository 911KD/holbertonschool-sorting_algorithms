#include "sort.h"

/**
 * swap_with_previous - swaps a node with the node before it in the list
 * @list: address of the pointer to the first node
 * @node: the node to move one place to the left
 *
 * Return: nothing
 */
void swap_with_previous(listint_t **list, listint_t *node)
{
	listint_t *before = node->prev;

	before->next = node->next;
	if (node->next != NULL)
		node->next->prev = before;

	node->prev = before->prev;
	if (before->prev != NULL)
		before->prev->next = node;
	else
		*list = node;

	node->next = before;
	before->prev = node;
}

/**
 * insertion_sort_list - sorts a doubly linked list from small to big
 * with the insertion sort algorithm
 * @list: address of the pointer to the first node
 *
 * Description: it swaps the nodes (not the numbers) and prints the list
 * every time two nodes are swapped
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current;
	listint_t *next_node;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;
	while (current != NULL)
	{
		next_node = current->next;
		while (current->prev != NULL && current->prev->n > current->n)
		{
			swap_with_previous(list, current);
			print_list(*list);
		}
		current = next_node;
	}
}
