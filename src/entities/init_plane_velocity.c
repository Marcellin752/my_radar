/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** init_plane_velocity
*/

#include "my_radar.h"

void init_plane_velocity(system_t *sys)
{
    float dx;
    float dy;
    float dist;

    for (int i = 0; i < sys->nb_planes; i++) {
        dx = sys->planes[i].x_a - sys->planes[i].x_d;
        dy = sys->planes[i].y_a - sys->planes[i].y_d;
        dist = sqrtf(dx * dx + dy * dy);
        if (dist == 0) {
            sys->planes[i].velocity = (sfVector2f){0, 0};
            sys->planes[i].angle = 0;
            continue;
        }
        sys->planes[i].velocity =
            (sfVector2f){(dx / dist) * sys->planes[i].speed,
            (dy / dist) * sys->planes[i].speed};
        sys->planes[i].angle = atan2f(sys->planes[i].velocity.y,
            sys->planes[i].velocity.x) * (180.0f / M_PI);
    }
}
