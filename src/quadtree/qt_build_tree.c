/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** build_quadtree
*/

#include "my_radar.h"

quadtree_t *build_quadtree(system_t *sys)
{
    sfFloatRect screen = {0, 0, WIN_W, WIN_H};
    quadtree_t *qt = qt_create(&screen, 0);
    sfFloatRect rect;

    if (qt == NULL)
        return NULL;
    for (int i = 0; i < sys->nb_planes; i++) {
        if (sys->planes[i].status != ACTIVE || sys->planes[i].in_area)
            continue;
        plane_hitbox(&sys->planes[i], &rect);
        if (qt_insert(qt, i, &rect)) {
            qt_destroy(qt);
            return NULL;
        }
    }
    return qt;
}
