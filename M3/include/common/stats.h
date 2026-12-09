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
 * @file <Add File Name> 
 * @brief <Add Brief Description Here >
 *
 * <Add Extended Description Here>
 *
 * @author <Add FirsName LastName>
 * @date <Add date >
 *
 */
#ifndef __STATS_H__
#define __STATS_H__

/**
 * @brief Prints the statistics of an array
 *
 * This function takes as an array of data. This will print the statistics of array including minimum, maximum, mean and median
 *
 * @param arr The array that has 40 characters
 * @param length The intger number that equal or less than fixed size (40)
 *
 * @return Void with the following execution that print the statistics of array
 */
void print_statistics(unsigned char* arr,unsigned int length);

/**
 * @brief Prints the array to the screen
 *
 * This function take as an array of data and a length. This will print the array to the screen
 *
 * @param arr The array that has 40 characters
 * @param length The intger number that equal or less than fixed size (40)
 *
 * @return Void with the following execution that print the array to the screen
 */
void print_array(unsigned char* arr,unsigned int length);

/**
 * @brief Returns the median value
 *
 * This function take as an array of data and a length. This will return the median value
 *
 * @param arr The array that has 40 characters
 * @param length The intger number that equal or less than fixed size (40)
 *
 * @return The median value unsigned integer
 */
float find_median(unsigned char* arr,unsigned int length);

/**
 * @brief Returns the mean value
 *
 * This function take as an array of data and a length. This will return the mean value
 *
 * @param arr The array that has 40 characters
 * @param length The intger number that equal or less than fixed size (40)
 *
 * @return The mean value unsigned integer
 */
float find_mean(unsigned char* arr,unsigned int length);

/**
 * @brief Returns the maximum value
 *
 * This function take as an array of data and a length. This will return the maximum value
 *
 * @param arr The array that has 40 characters
 * @param length The intger number that equal or less than fixed size (40)
 *
 * @return The maximum value unsigned integer
 */
unsigned int find_maximum(unsigned char* arr,unsigned int length);


/**
 * @brief Returns the minimum value
 *
 * This function take as an array of data and a length. This will return the minimum value
 *
 * @param arr The array that has 40 characters
 * @param length The intger number that equal or less than fixed size (40)
 *
 * @return The minimum value unsigned integer
 */
unsigned int find_minimum(unsigned char* arr,unsigned int length);

/**
 * @brief Returns the array from largest to smallest
 *
 * This function take as an array of data and a length. This will return the array from largest to smallest
 *
 * @param arr The array that has 40 characters
 * @param length The intger number that equal or less than fixed size (40)
 *
 * @return The array from largest to smallest
 */
void sort_array(unsigned char* arr,unsigned int length);

void quick_sort(unsigned char* arr, int low, int hight);

int partition(unsigned char* arr, int low, int hight);

#endif /* __STATS_H__ */
