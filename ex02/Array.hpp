#pragma once
#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>

template<typename T>
class Array
{
public:
    Array();
    Array(std::size_t size);
    Array(const Array& other);
    Array& operator=(const Array& other);
    ~Array();

public:
    T& operator[](std::size_t index);
    const T& operator[](std::size_t index) const;
    std::size_t size() const;

private:
    T *_arr;
    std::size_t _size;
};

#include "Array.tpp"

#endif