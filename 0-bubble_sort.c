#include "sort.h"

/**
 * bubble_sort - sorts an array of numbers from small to big
 * with the bubble sort algorithm
 * @array: the array to sort
 * @size: how many numbers the array has
 *
 * Description: it prints the array every time two numbers are swapped
 */
void bubble_sort(int *array, size_t size)
{
	size_t pass;
	size_t i;
	int temp;
	int swapped;

	if (array == NULL || size < 2)
		return;

	for (pass = 0; pass < size - 1; pass++)
	{
		swapped = 0;
		for (i = 0; i < size - 1 - pass; i++)
		{
			if (array[i] > array[i + 1])
			{
				temp = array[i];
				array[i] = array[i + 1];
				array[i + 1] = temp;
				swapped = 1;
				print_array(array, size);
			}
		}
		if (swapped == 0)
			break;
	}
}
