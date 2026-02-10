#pragma once
#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>

template<typename type, typename type_length>
void iter(type* arg1, const type_length length, void (*func)(type&))
{
    if (func == NULL)
        return ;
    for (type_length i = 0; i < length; ++i)
        func(arg1[i]);
}

template<typename type, typename type_length>
void iter(const type* arg1, const type_length length, void (*func)(const type&))
{
    if (func == NULL)
        return ;
    for (type_length i = 0; i < length; ++i)
        func(arg1[i]);
}

#include "iter.hpp"

#endif