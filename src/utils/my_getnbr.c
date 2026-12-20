/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** my_getnbr
*/

#include "my_radar.h"

int my_getnbr(char *str)
{
    int i = 0;

    int nbr = 0;

    for (i = 0; str[i] != '\0'; i++) {
        if (!(str[i] >= '0' && str[i] <= '9'))
            return -1;
    }
    if (i == 0)
        return -1;
    for (i = 0; str[i] != '\0'; i++) {
        nbr = nbr * 10 + (str[i] - '0');
    }
    return nbr;
}
