/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** init_planes_position
*/

#include "my_radar.h"

void init_planes_position(system_t *sys)
{
    for (int i = 0; i < sys->nb_planes; i++) {
        sys->planes[i].pos.x = sys->planes[i].x_d;
        sys->planes[i].pos.y = sys->planes[i].y_d;
        sys->planes[i].status = INACTIVE;
        sys->planes[i].in_area = 1;
    }
}
