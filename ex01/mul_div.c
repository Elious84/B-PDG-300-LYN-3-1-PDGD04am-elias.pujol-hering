/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD04am-elias.pujol-hering
** File description:
** mul_div
*/

#include <stdarg.h>
#include <stdio.h>

void mul_div_long(int a, int b, int *mul, int *div)
{
    *mul = a * b;
    if (b != 0) {
        *div = a / b;
    } else {
        *div = 42;
    }
}

void mul_div_short(int *mul_res, int *div_res)
{
    int a = *mul_res;
    int b = *div_res;

    *mul_res = a * b;
    if (b != 0) {
        *div_res = a / b;
    } else {
        *div_res = 42;
    }
}
