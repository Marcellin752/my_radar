/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** update_collisions
*/

#include "my_radar.h"

void check_pair(system_t *sys, int i, int j)
{
    plane_t *a = &sys->planes[i];
    plane_t *b = &sys->planes[j];
    sfFloatRect rect_a;
    sfFloatRect rect_b;

    if (a->in_area || b->in_area)
        return;
    rect_a = plane_hitbox(a);
    rect_b = plane_hitbox(b);
    if (rects_overlap(&rect_a, &rect_b)) {
        a->status = DESTROYED;
        b->status = DESTROYED;
    }
}

void update_collision(system_t *sys)
{
    for (int i = 0; i < sys->nb_planes; i++) {
        if (sys->planes[i].status != ACTIVE)
            continue;
        for (int j = i + 1; j < sys->nb_planes; j++) {
            check_pair(sys, i, j);
        }
    }
}
