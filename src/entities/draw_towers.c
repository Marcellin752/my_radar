/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** draw_towers
*/

#include "my_radar.h"

void draw_towers(system_t *sys)
{
    double radius;

    for (int i = 0; i < sys->nb_towers; i++) {
        radius = (sys->towers[i].radius * WIN_H) / 100.0f;
        sfCircleShape_setRadius(sys->control_area, radius);
        sfCircleShape_setPosition(sys->control_area,
            (sfVector2f){sys->towers[i].x - radius, sys->towers[i].y - radius});
        sfSprite_setPosition(sys->tower_sprite,
            (sfVector2f){sys->towers[i].x - 35, sys->towers[i].y - 35});
        if (!sys->l_state)
            sfRenderWindow_drawCircleShape(sys->window,
                sys->control_area, NULL);
        if (!sys->s_state)
            sfRenderWindow_drawSprite(sys->window, sys->tower_sprite, NULL);
    }
}
