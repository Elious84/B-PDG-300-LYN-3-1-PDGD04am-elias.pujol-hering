/*
** EPITECH PROJECT, 2025
** Day4
** File description:
** print
*/

#include "print.h"
#include <ctype.h>
#include <stdio.h>
#include <string.h>

void print_normal(const char *str)
{
    printf("%s\n", str);
}

void print_reverse(const char *str)
{
    size_t len = strlen(str);

    for (size_t i = len; i > 0; i--) {
        putchar(str[i - 1]);
    }
    putchar('\n');
}

void print_upper(const char *str)
{
    int i = 0;

    while (str[i] != '\0') {
        if (str[i]) {
            putchar(toupper(str[i]));
            i++;
        }
    }
    putchar('\n');
}

void print_42(const char *str)
{
    printf("42\n");
}

void do_action(action_t action, const char *str)
{
    void (*fn[])(
        const char *) = {print_normal, print_reverse, print_upper, print_42};

    fn[action](str);
}
