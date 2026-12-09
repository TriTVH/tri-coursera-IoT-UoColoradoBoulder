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
 * @file memory.c
 * @brief Abstraction of memory read and write operations
 *
 * This implementation file provides an abstraction of reading and
 * writing to memory via function calls. There is also a globally
 * allocated buffer array used for manipulation.
 *
 * @author Alex Fosdick
 * @date April 1 2017
 *
 */
#include <stdlib.h>
#include "memory.h"
/***********************************************************
 Function Definitions
***********************************************************/
void set_value(char * ptr, unsigned int index, char value){
  ptr[index] = value;
}

void clear_value(char * ptr, unsigned int index){
  set_value(ptr, index, 0);
}

char get_value(char * ptr, unsigned int index){
  return ptr[index];
}

void set_all(char * ptr, char value, unsigned int size){
  unsigned int i;
  for(i = 0; i < size; i++) {
    set_value(ptr, i, value);
  }
}

void clear_all(char * ptr, unsigned int size){
  set_all(ptr, 0, size);
}

uint8_t * my_memmove(uint8_t * src, uint8_t * dst, uint16_t length){
  uint8_t *return_ptr = dst;
  if (length == 0 || src == dst){
	return dst;
  }
  if ((uintptr_t)dst < (uintptr_t)src){
	while (length > 0){
		*dst = *src;
		src++;
		dst++;
		length--;
	}
  } else {
	src += length;
	dst += length;
	while (length > 0){
		src --;
		dst --;
		*dst = *src;
		length--;
	}
  }
  return return_ptr;
}

uint8_t * my_memcopy(uint8_t * src, uint8_t * dst, uint16_t length){
  uint8_t * ptr = dst;
  while (length > 0){
		*dst = *src;
		src++;
		dst++;
		length--;
  }
  return ptr;
}

uint8_t * my_memset(uint8_t * src, uint16_t length, uint8_t value){
    uint8_t * ptr = src;
    while(length > 0){
    *src = value;
    src++;
    length--;
    }
    return ptr;
}

uint8_t * my_memzero(uint8_t * src, uint16_t length){
   uint8_t * ptr = src;
    while(length > 0){
     *src = 0;
     src++;
     length--;
    }
    return ptr;
}

uint8_t * my_reverse(uint8_t * src, uint16_t length){
    uint8_t *start = src;
    uint8_t *dest;
    uint8_t temp;

    if (src == NULL || length == 0)
    {
        return src;
    }

    dest = src + length - 1;

    while (src < dest)
    {
        temp = *src;
        *src = *dest;
        *dest = temp;

        src++;
        dest--;
    }

    return start;
}

int32_t *reserve_words(uint16_t length){
   int32_t * ptr = NULL;

    if (length == 0)
        return NULL;

    ptr = (int32_t *)malloc(length * sizeof(int32_t));

    return ptr;
}

void free_words(uint32_t * src){
    free(src);
}
