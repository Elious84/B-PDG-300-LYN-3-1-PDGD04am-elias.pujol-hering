/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD04am-elias.pujol-hering
** File description:
** concat
*/

#include "concat.h"
#include "stdlib.h"
#include "string.h"

void concat_strings(const char *str1, const char *str2, char **res)
{
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    int total_len = len1 + len2 + 1;

    *res = (char *) malloc(total_len * sizeof(char));
    strcpy(*res, str1);
    strcat(*res, str2);
}

void concat_struct(concat_t *str)
{
    int len1 = strlen(str->str1);
    int len2 = strlen(str->str2);
    int total_len = len1 + len2 + 1;

    str->res = (char *) malloc(total_len * sizeof(char));
    strcpy(str->res, str->str1);
    strcat(str->res, str->str2);
}
