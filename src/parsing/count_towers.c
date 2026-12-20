/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** count towers
*/

#include "my_radar.h"

int count_towers(char **array)
{
    int	count =	0;

    for (int i = 0; array[i] != NULL; i++) {
        if (array[i][0] == 'T')
            count++;
    }
    return count;
}
