#include "iter.hpp"

void printInt(int& elem)
{
    std::cout << elem;
}

void increment(int& elem)
{
    --elem;
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    const size_t len = sizeof(arr) / sizeof(arr[0]);

    std::cout << "Original array: ";
    iter(arr, len, printInt);
    std::cout << std::endl;

    iter(arr, len, increment);

    std::cout << "After increment: ";
    iter(arr, len, printInt);
    std::cout << std::endl;

    return 0;
}