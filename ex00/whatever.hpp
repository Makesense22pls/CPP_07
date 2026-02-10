#ifndef WHATEVER_HPP
#define WHATEVER_HPP

#include <iostream>

template <typename T>
void swap(T &a, T &b)
{
	T temp = a;
	a = b;
	b = temp;
}

template <typename T1>
T1 min(T1 a, T1 b)
{
	if (b < a)
		return b;
	return a;
}

template <typename T2>
T2 max(T2 a, T2 b)
{
	if (b > a)
		return b;
	return a;
}

#endif
