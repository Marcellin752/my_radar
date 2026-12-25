/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** update_collisions
*/

#include "my_radar.h"

void check_pair(plane_t *a, plane_t *b)
{
    sfFloatRect ra;
    sfFloatRect rb;

    if (b->status != ACTIVE || a->in_area || b->in_area)
        return;
    plane_hitbox(a, &ra);
    plane_hitbox(b, &rb);
    if (rects_overlap(&ra, &rb)) {
        a->status = DESTROYED;
        b->status = DESTROYED;
    }
}

void check_plane(system_t *sys, quadtree_t *qt, int i)
{
    qt_query_t query = {{0, 0, 0, 0}, sys->found, 0, sys->found_max};

    plane_hitbox(&sys->planes[i], &query.zone);
    qt_query(qt, &query);
    for (int k = 0; k < query.count; k++) {
        if (query.found[k] > i)
            check_pair(&sys->planes[i], &sys->planes[query.found[k]]);
    }
}

int update_collision(system_t *sys)
{
    quadtree_t *qt = build_quadtree(sys);

    if (qt == NULL)
        return 84;
    for (int i = 0; i < sys->nb_planes; i++) {
        if (sys->planes[i].status == ACTIVE && !sys->planes[i].in_area)
            check_plane(sys, qt, i);
    }
    qt_destroy(qt);
    return 0;
}
