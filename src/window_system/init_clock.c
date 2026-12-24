/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** init_clock
*/

#include "my_radar.h"

int init_clock(system_t *sys)
{
    sys->clock = sfClock_create();
    if (!sys->clock) {
        my_puterror("Error when creating the clock.\n");
        return 84;
    }
    return 0;
}
