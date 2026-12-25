/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** update_plane_state
*/

#include "my_radar.h"

void update_plane_status(system_t *sys, plane_t *plane)
{
    float rx = plane->x_a - plane->pos.x;
    float ry = plane->y_a - plane->pos.y;

    if (sqrtf(rx * rx + ry * ry) <= 10.0f) {
        plane->pos.x = plane->x_a;
        plane->pos.y = plane->y_a;
        plane->status = LANDED;
    }
    if (plane->status != INACTIVE)
        return;
    if (sys->total_time >= plane->delay)
        plane->status = ACTIVE;
}
