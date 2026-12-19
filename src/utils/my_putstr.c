/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** my_putstr
*/

#include "my_radar.h"

void my_putstr(char *str)
{
    if (!str) {
        return;
    }
    for (int i = 0; str[i] != '\0'; i++) {
        write(1, &str[i], 1);
    }
}
