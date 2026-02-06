#ifndef ITER_HPP
#define ITER_HPP

#include <cstddef>

template <typename T>
void iter(T *array, size_t arr_len, void (*func)(T &))
{
	size_t i = 0;
	if (array == NULL || func == NULL)
		return ;
	while (i < arr_len)
	{
		func(array[i]);
		i++;
	}
}

#endif
