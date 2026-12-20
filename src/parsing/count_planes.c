/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** count_planes
*/

#include "my_radar.h"

int count_planes(char **array)
{
    int count = 0;

    for (int i = 0; array[i] != NULL && array[i][0] == 'A'; i++) {
        count++;
    }
    return count;
}
