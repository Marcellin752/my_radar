/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** free_array
*/

#include "my_radar.h"

void free_array(char **arr)
{
    if (arr == NULL)
        return;
    for (int i = 0; arr[i] != NULL; i++)
        free(arr[i]);
    free(arr);
}
