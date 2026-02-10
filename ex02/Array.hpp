#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <stdlib.h>

template <typename T>
class Array
{
	private:
		T *_array;
		unsigned int _size;

	public:
	        class OutOfBoundsException : public std::exception
			{
			    public:
				virtual const char* what() const throw()
				{
					return "Index out of bounds";
				}
			};
		Array() : _array(NULL), _size(0){
		}

		Array(unsigned int n) : _size(n){
			_array = new T[n]();
		}

		Array(const Array &other) : _size(other._size){
			_array = new T[_size];
			unsigned int i = 0;
			while(i < _size){
				_array[i] = other._array[i];
				i++;
			}
		}

		Array &operator=(const Array &other)
		{
			if (this != &other)
			{
				delete[] _array;
				_size = other._size;
				_array = new T[_size];
				unsigned int i = 0;
				while(i < _size){
				_array[i] = other._array[i];
				i++;
			}
			}
			return (*this);
		}

		~Array()
		{
			delete[] _array;
		}

		T &operator[](unsigned int index)
		{
			if (index >= _size)
				throw OutOfBoundsException();
			return (_array[index]);
		}

		unsigned int size() const
		{
			return (_size);
		}
};

#endif
