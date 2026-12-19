#include "sort.h"

/**
 * swap_numbers - swaps two numbers in the array and prints the array
 * @array: the whole array
 * @size: how many numbers the whole array has
 * @first: index of the first number
 * @second: index of the second number
 *
 * Return: nothing
 */
void swap_numbers(int *array, size_t size, int first, int second)
{
	int temp;

	temp = array[first];
	array[first] = array[second];
	array[second] = temp;
	print_array(array, size);
}

/**
 * lomuto_partition - puts the pivot (last number) in its right place,
 * with the smaller numbers on its left and the bigger ones on its right
 * @array: the whole array
 * @size: how many numbers the whole array has
 * @low: index of the first number of this part
 * @high: index of the last number of this part (the pivot)
 *
 * Return: the index where the pivot ended up
 */
int lomuto_partition(int *array, size_t size, int low, int high)
{
	int pivot;
	int border;
	int i;

	pivot = array[high];
	border = low - 1;

	for (i = low; i < high; i++)
	{
		if (array[i] < pivot)
		{
			border = border + 1;
			if (border != i)
				swap_numbers(array, size, border, i);
		}
	}

	border = border + 1;
	if (array[border] != array[high])
		swap_numbers(array, size, border, high);

	return (border);
}

/**
 * quick_sort_part - sorts one part of the array with quick sort
 * @array: the whole array
 * @size: how many numbers the whole array has
 * @low: index of the first number of this part
 * @high: index of the last number of this part
 *
 * Return: nothing
 */
void quick_sort_part(int *array, size_t size, int low, int high)
{
	int pivot_index;

	if (low >= high)
		return;

	pivot_index = lomuto_partition(array, size, low, high);
	quick_sort_part(array, size, low, pivot_index - 1);
	quick_sort_part(array, size, pivot_index + 1, high);
}

/**
 * quick_sort - sorts an array of numbers from small to big
 * with the quick sort algorithm (Lomuto partition scheme)
 * @array: the array to sort
 * @size: how many numbers the array has
 *
 * Description: it prints the array every time two numbers are swapped
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_part(array, size, 0, (int)size - 1);
}
