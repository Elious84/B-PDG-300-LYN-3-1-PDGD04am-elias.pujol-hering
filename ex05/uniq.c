/*
** EPITECH PROJECT, 2025
** Day4
** File description:
** uniq
*/

#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int is_duplicate(int *array, size_t uniq, int value)
{
    for (int j = 0; j < uniq; j++) {
        if (array[j] == value) {
            return 1;
        }
    }
    return 0;
}

size_t uniq_int_array(int *array, size_t nmemb)
{
    int uniq;

    if (nmemb == 0) {
        return 0;
    }
    uniq = 1;
    for (int i = 1; i < nmemb; i++) {
        if (is_duplicate(array, uniq, array[i]) == 0) {
            array[uniq] = array[i];
            uniq++;
        }
    }
    return uniq;
}

bool search_doublon(void *array, size_t i, size_t size,
    int (*compar)(const void *, const void *))
{
    for (size_t j = 0; j < i; j++) {
        if (compar((char *) array + i * size, (char *) array + j * size)
            == 0) {
            return true;
        }
    }
    return false;
}

void move_element(void *array, size_t unique_count, size_t i, size_t size)
{
    char *arr = (char *) array;

    for (size_t j = 0; j < size; ++j) {
        arr[unique_count * size + j] = arr[i * size + j];
    }
    array = arr;
}

size_t uniq_array(void *array, size_t nmemb, size_t size,
    int (*compar)(const void *, const void *))
{
    size_t count;

    if (nmemb <= 1) {
        return nmemb;
    }
    count = 1;
    for (size_t i = 1; i < nmemb; i++) {
        if (search_doublon(array, i, size, compar) == false) {
            move_element(array, count, i, size);
            count++;
        }
    }
    return count;
}
