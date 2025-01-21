/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD04am-elias.pujol-hering
** File description:
** disp
*/

#include <stddef.h>
#include <stdio.h>

void disp_int_array(const int *array, size_t nmemb)
{
    for (int i = 0; i < nmemb; i++) {
        printf("%d\n", array[i]);
    }
}

void disp_array(const void *array, size_t nmemb, size_t size,
    void (*print)(const void *))
{
    const char *tab = array;

    for (int i = 0; i < nmemb; i++) {
        print(tab);
        tab += size;
    }
}
