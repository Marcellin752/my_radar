/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** update_areas
*/

#include "my_radar.h"

void update_plane_area(system_t *sys, plane_t *plane)
{
    int dx;
    int dy;
    float radius;

    for (int i = 0; i < sys->nb_towers; i++) {
        dx = plane->pos.x - sys->towers[i].x;
        dy = plane->pos.y - sys->towers[i].y;
        radius = (sys->towers[i].radius * WIN_H) / 100;
        if (dx * dx + dy * dy <= radius * radius) {
            plane->in_area = 1;
            return;
        }
    }
    plane->in_area = 0;
}

void update_areas(system_t *sys)
{
    for (int i = 0; i < sys->nb_planes; i++) {
        if (sys->planes[i].status == ACTIVE) {
            update_plane_area(sys, &sys->planes[i]);
        }
    }
}
