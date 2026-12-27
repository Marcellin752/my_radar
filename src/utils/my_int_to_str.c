/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** my_str_to_int
*/

#include "my_radar.h"

int nb_len(int nb)
{
    int len = 1;

    while (nb >= 10) {
        nb /= 10;
        len++;
    }
    return len;
}

char *my_int_to_str(int nb)
{
    int len = nb_len(nb);
    char *str = malloc(sizeof(char) * (len + 1));
    long n = nb;

    if (str == NULL) {
        my_puterror("Error malloc in my_int_to_str function.\n");
        return NULL;
    }
    str[len] = '\0';
    if (n == 0)
        str[0] = '0';
    for (int i = len - 1; n > 0; i--) {
        str[i] = '0' + (n % 10);
        n /= 10;
    }
    return str;
}
