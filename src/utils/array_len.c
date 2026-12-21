/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** array len
*/

#include "my_radar.h"

int array_len(char **arr)
{
    int i = 0;

    while (arr[i] != NULL)
        i++;
    return i;
}
