/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** draw_planes
*/

#include "my_radar.h"

void plane_sets(system_t *sys, plane_t *plane)
{
    sfRectangleShape_setPosition(sys->hitbox,
        (sfVector2f){plane->x_d, plane->y_d});
    if (plane->in_area) {
        sfRectangleShape_setOutlineColor(sys->hitbox, sfGreen);
    } else {
        sfRectangleShape_setOutlineColor(sys->hitbox, sfRed);
    }
    sfSprite_setPosition(sys->plane_sprite,
        (sfVector2f){plane->x_d, plane->y_d});
}

void draw_planes(system_t *sys)
{
    for (int i = 0; i < sys->nb_planes; i++) {
        sys->planes[i].in_area = 1;
        plane_sets(sys, &sys->planes[i]);
        sfRenderWindow_drawRectangleShape(sys->window, sys->hitbox, NULL);
        sfRenderWindow_drawSprite(sys->window, sys->plane_sprite, NULL);
    }
}
