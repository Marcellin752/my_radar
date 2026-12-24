/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** update_time
*/

#include "my_radar.h"

void update_time(system_t *sys)
{
    sfTime elapsed = sfClock_restart(sys->clock);

    sys->dt = elapsed.microseconds / MICROSECONDS_PER_SECOND;
    sys->total_time += sys->dt;
}
