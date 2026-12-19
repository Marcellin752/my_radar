/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** my_strlen
*/

#include "my_radar.h"

int my_strlen(char *str)
{
    int count = 0;

    if (!str)
        return 0;
    while (str[count] != '\0') {
        count++;
    }
    return count;
}
