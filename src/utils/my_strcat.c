/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** my_strcpy
*/

#include "my_radar.h"

char *my_strcat(char *s1, char *s2)
{
    int i = 0;

    while (s1[i] != '\0')
        i++;
    for (int j = 0; s2[j] != '\0'; j++) {
        s1[i] = s2[j];
        i++;
    }
    s1[i] = '\0';
    return s1;
}
