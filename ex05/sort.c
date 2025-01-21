/*
** EPITECH PROJECT, 2025
** Day4
** File description:
** sort
*/

#include <stddef.h>
#include <stdlib.h>

void sort_array_2(char *a, char *b, size_t size,
    int (*compar)(const void *, const void *))
{
    char temp[size];

    if (compar(a, b) > 0) {
        for (size_t k = 0; k < size; ++k) {
            temp[k] = a[k];
            a[k] = b[k];
            b[k] = temp[k];
        }
    }
}

void sort_array(void *array, size_t nmemb, size_t size,
    int (*compar)(const void *, const void *))
{
    char *arr = (char *) array;
    char *a;
    char *b;

    for (int i = 0; i < nmemb - 1; ++i) {
        for (int j = 0; j < nmemb - i - 1; ++j) {
            a = arr + j * size;
            b = arr + (j + 1) * size;
            sort_array_2(a, b, size, compar);
        }
    }
}

void sort_int_array_2(int *array, int j, int temp, int i)
{
    if (array[i] > array[j]) {
        temp = array[i];
        array[i] = array[j];
        array[j] = temp;
    }
}

void sort_int_array(int *array, size_t nmemb)
{
    int temp;

    for (int i = 0; i < nmemb - 1; i++) {
        for (int j = i + 1; j < nmemb; j++) {
            sort_int_array_2(array, j, temp, i);
        }
    }
}
