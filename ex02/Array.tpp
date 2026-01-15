#include "Array.hpp"

template<typename T>
Array<T>::Array() : _size(0)
{
    _arr = new T[this->_size];
}

template<typename T>
Array<T>::Array(std::size_t size) : _arr(NULL), _size(size)
{
    _arr = new T[this->_size];
}

template<typename T>
Array<T>::Array(const Array& other) : _arr(NULL), _size(other._size)
{
    _arr = new T[other._size];
    for (std::size_t i = 0; i < other._size; ++i)
        this->_arr[i] = other._arr[i];
    this->_size = other._size;
}

template<typename T>
Array<T>& Array<T>::operator=(const Array& other)
{
    if (this != &other)
    {
        if (this->_arr)
            delete[] _arr;
        _arr = new T[other._size];
        for (std::size_t i = 0; i < other._size; ++i)
            this->_arr[i] = other._arr[i];
        this->_size = other._size;
    }
    return *this;
}

template<typename T>
Array<T>::~Array()
{
    if (this->_arr)
        delete[] _arr;
    _arr = NULL;
    _size = 0;
}

template<typename T>
T& Array<T>::operator[](std::size_t index)
{
    if (index >= _size)
        throw std::out_of_range("Index out of Range");
    return _arr[index];
}

template<typename T>
const T& Array<T>::operator[](std::size_t index) const
{
    if (index >= _size)
        throw std::out_of_range("Index out of Range");
    return _arr[index];
}

template<typename T>
std::size_t Array<T>::size() const
{
    return _size;
}