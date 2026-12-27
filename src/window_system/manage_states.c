/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** manage state
*/

#include "my_radar.h"

void manage_states(system_t *sys, sfEvent *event)
{
    if (sys->state == INITIAL && event->type == sfEvtKeyPressed &&
        event->key.code == sfKeySpace) {
        sys->state = SIMULATION;
        sfClock_restart(sys->clock);
        sys->total_time = 0;
    }
}
