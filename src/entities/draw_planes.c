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
        plane->pos);
    if (plane->in_area) {
        sfRectangleShape_setOutlineColor(sys->hitbox, sfGreen);
    } else {
        sfRectangleShape_setOutlineColor(sys->hitbox, sfRed);
    }
    sfRectangleShape_setRotation(sys->hitbox, plane->angle);
    sfSprite_setPosition(sys->plane_sprite,
        plane->pos);
    sfSprite_setRotation(sys->plane_sprite, plane->angle);
}

void draw_planes(system_t *sys)
{
    for (int i = 0; i < sys->nb_planes; i++) {
        plane_sets(sys, &sys->planes[i]);
        if (sys->planes[i].status != ACTIVE)
            continue;
        if (!sys->l_state)
            sfRenderWindow_drawRectangleShape(sys->window, sys->hitbox, NULL);
        if (!sys->s_state)
            sfRenderWindow_drawSprite(sys->window, sys->plane_sprite, NULL);
    }
}
