#include <stdio.h>

int ft_super_sqrt(int number)
{
    int low = 0;
    int high = number;
    int mid;
    
    if (number < 0)
        return -1;
    if (number < 2)
        return number;
    while (low <= high)
    {
        mid = low + (high - low) / 2;
        if (mid == number / mid && number % mid == 0)
            return mid;
        if (mid < number / mid)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}