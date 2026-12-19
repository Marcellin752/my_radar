/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** my_puterror
*/

#include "my_radar.h"

void my_puterror(char *str)
{
    if (!str)
        return;
    for (int i = 0; str[i] != '\0'; i++) {
        write(2, &str[i], 1);
    }
}
