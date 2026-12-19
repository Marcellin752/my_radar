/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** my_strcmp
*/

#include "my_radar.h"

int my_strcmp(const char *s1, const char *s2)
{
    while (*s1 && *s2 && (*s1 == *s2)){
        s1++;
        s2++;
    }
    return *s1 - *s2;
}
