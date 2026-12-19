#include "sort.h"

/**
 * selection_sort - sorts an array of numbers from small to big
 * with the selection sort algorithm
 * @array: the array to sort
 * @size: how many numbers the array has
 *
 * Description: it prints the array every time two numbers are swapped
 */
void selection_sort(int *array, size_t size)
{
	size_t position;
	size_t i;
	size_t smallest;
	int temp;

	if (array == NULL || size < 2)
		return;

	for (position = 0; position < size - 1; position++)
	{
		smallest = position;
		for (i = position + 1; i < size; i++)
		{
			if (array[i] < array[smallest])
				smallest = i;
		}

		if (smallest != position)
		{
			temp = array[position];
			array[position] = array[smallest];
			array[smallest] = temp;
			print_array(array, size);
		}
	}
}
