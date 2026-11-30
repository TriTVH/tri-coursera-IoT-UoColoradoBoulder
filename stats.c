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
 * @file stats.c 
 * @brief
 *
 *
 * @author Tran Tri
 * @date 2026/11/30
 *
 */

#include <stdio.h>
#include "stats.h"

/* Size of the Data Set */
#define SIZE (40)

void main() {

  unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,   2,   6,
                              114, 88,   45,  76, 123,  87,  25,  23,
                              200, 122, 150, 90,   92,  87, 177, 244,
                              201,   6,  12,  60,   8,   2,   5,  67,
                                7,  87, 250, 230,  99,   3, 100,  90};

  /* Other Variable Declarations Go Here */
  /* Statistics and Printing Functions Go Here */
  print_array(test, SIZE);
  print_statistics(test, SIZE);
}

void print_array(unsigned char *arr,unsigned int length){
	printf(" Print the array to screen: \n");
	for (int i = 0; i < length; i++){
		printf("%u\t", arr[i]);
	}
	printf("\n");
}
void sort_array(unsigned char* arr,unsigned int length){
	if(length <= 1)
		return;
	quick_sort(arr, 0, length-1);
}
void quick_sort(unsigned char* arr, int low, int high){
	if(low<high){
		int pivotIndex = partition(arr, low, high);
		quick_sort(arr, low, pivotIndex-1);
		quick_sort(arr, pivotIndex+1, high);
	}
}
int partition(unsigned char* arr, int low, int high){
	unsigned char pivot = arr[high];
	int i = low - 1;
	for(int j = low; j < high; j++){
		if(arr[j] > pivot){
			i++;
			unsigned char temp = arr[i];
			arr[i]=arr[j];
			arr[j]=temp;
		}	
	}
	unsigned char temp = arr[i+1];
	arr[i+1] = arr[high];
	arr[high] = temp; 
	return i+1;
}
void print_statistics(char* arr, unsigned int length){
	unsigned int minimum = find_minimum(arr, length);
	unsigned int maximum = find_maximum(arr, length);
	float mean = find_mean(arr, length);
	float median = find_median(arr, length);

	printf("The minimum value of array is: %u\n",minimum);
	printf("The maximum value of array is: %u\n",maximum);
	printf("The mean value of array is: %0.2f\n", mean);
	printf("The median value of array is: %0.1f\n", median);
	
}
unsigned int find_minimum(unsigned char* arr,unsigned int length){
	sort_array(arr, length);
	return arr[length-1];
}
unsigned int find_maximum(unsigned char* arr,unsigned int length){
	sort_array(arr, length);
	return arr[0];
}
float find_mean(unsigned char* arr,unsigned int length){
	unsigned int sum = 0;
	for(int i=0; i<length; i++){
		sum+=arr[i];	
	}
	return (float) sum/length;
}
float find_median(unsigned char* arr,unsigned int length){
	sort_array(arr, length);
	if(length % 2 ==0){
		int mid1 = arr[length/2-1];
		int mid2 = arr[length/2];
		return ((float) mid1+mid2)/2;	
	}
	return (float) arr[length/2];
}
