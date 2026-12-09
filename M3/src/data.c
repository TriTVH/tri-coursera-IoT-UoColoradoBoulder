/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are 
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material. 
 *
 *****************************************************************************/
/**
 * @file data.c
 * @brief This file is to be used to course 1 final assessment.
 *
 * @author Alex Fosdick
 * @date April 2, 2017
 *
 */
#include "data.h"

uint8_t my_itoa(int32_t data, uint8_t * ptr, uint32_t base){
    uint8_t *start = ptr;
    uint8_t *temp;
    uint32_t value;
    uint32_t remainder;

    const uint8_t hex_table[] = "0123456789ABCDEF";

    if (base < 2 || base > 16 || ptr == 0)
    {
        return 0;
    }

    if (data < 0)
    {
        *ptr = '-';
        ptr++;

        value = (uint32_t)(-(int64_t)data);
    }
    else
    {
        value = (uint32_t)data;
    }

    /* Convert digits in reverse order */
    temp = ptr;

    do
    {
        remainder = value % base;
        *temp = *(hex_table + remainder);

        temp++;
        value /= base;

    } while (value > 0);

    /* Reverse converted digits */
    {
        uint8_t *left = ptr;
        uint8_t *right = temp - 1;

        while (left < right)
        {
            uint8_t swap = *left;
            *left = *right;
            *right = swap;

            left++;
            right--;
        }
    }

    *temp = '\0';

    return (uint8_t)(temp - start);
}

int32_t my_atoi(uint8_t *ptr, uint8_t digits, uint32_t base)
{
    uint32_t value = 0;
    uint32_t digit;
    uint32_t limit;
    int32_t sign = 1;

    /* Validate input */
    if (ptr == 0 || base < 2 || base > 16 || digits == 0)
    {
        return 0;
    }

    /* Handle sign */
    if (*ptr == '-')
    {
        sign = -1;
        ptr++;
        digits--;
    }
    else if (*ptr == '+')
    {
        ptr++;
        digits--;
    }

    /* Handle sign-only input */
    if (digits == 0)
    {
        return 0;
    }

    /* Set maximum allowed value */
    if (sign == -1)
    {
        limit = 2147483648U;
    }
    else
    {
        limit = 2147483647U;
    }

    /* Convert ASCII to integer */
    while (digits > 0)
    {
        /* Convert ASCII character to numeric value */
        if (*ptr >= '0' && *ptr <= '9')
        {
            digit = *ptr - '0';
        }
        else if (*ptr >= 'A' && *ptr <= 'F')
        {
            digit = *ptr - 'A' + 10;
        }
        else if (*ptr >= 'a' && *ptr <= 'f')
        {
            digit = *ptr - 'a' + 10;
        }
        else
        {
            return 0;
        }

        /* Validate digit against base */
        if (digit >= base)
        {
            return 0;
        }

        /* Check overflow before multiplication */
        if (value > (limit - digit) / base)
        {
            return 0;
        }

        /* Accumulate result */
        value = value * base + digit;

        /* Move to next character */
        ptr++;
        digits--;
    }

    /* Return signed result */
    if (sign == -1)
    {
        if (value == 2147483648U)
        {
            return INT32_MIN;
        }

        return -(int32_t)value;
    }

    return (int32_t)value;
}

