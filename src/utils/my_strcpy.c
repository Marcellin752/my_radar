/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** my_strcpy
*/

#include "my_radar.h"

char *my_strcpy(char *s1, char *s2)
{
    int i = 0;

    for (; s2[i] != '\0'; i++) {
        s1[i] = s2[i];
    }
    s1[i] = '\0';
    return s1;
}
