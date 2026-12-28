/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** update position
*/

#include "my_radar.h"

void update_position(system_t *sys)
{
    for (int i = 0; i < sys->nb_planes; i++) {
        update_plane_status(sys, &sys->planes[i]);
        if (sys->planes[i].status != ACTIVE)
            continue;
        sys->planes[i].pos.x += sys->planes[i].velocity.x * sys->dt;
        sys->planes[i].pos.y += sys->planes[i].velocity.y * sys->dt;
    }
}
