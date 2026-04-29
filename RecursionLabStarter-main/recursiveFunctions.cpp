//
// Created by Christopher Vaughn on 11/4/25.
//

#include "recursiveFunctions.h"
#include <iostream>
long long factorial(int n)
{
    if (n == 0)
    {
        return 1;
    }
    return n * factorial(n - 1);
}

int fibonacci(int n)
{
    if (n == 1)
    {
        return 0;
    } else if (n == 2)
    {
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);

}
int sumDigits(int n)
{
    if (n == 0)
    {
        return 0;
    }
    return n % 10 + sumDigits(((n - n % 10) / 10));

}

void towerOfHanoi(int n, char source, char auxiliary, char destination)
{

    if (n == 0)
    {
        std::cout << "clear" << std::endl;
        return;
    }
    unsigned int i = 0;
    while (i != n)
    {
        if (i == 1)
        {
            std::cout << "move " << i << " from " << source << " to " << destination << std::endl;
        }
        else
        {
            std::cout << "move " << i << " from " << source << " to " << auxiliary << std::endl;
        }
        ++i;
    }
    if (i == n)
    {
        std::cout << "move " << i << " from " << source << " to " << destination << std::endl;
    }
    towerOfHanoi(n - 1, source, auxiliary, destination);
}
