/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** draw_utils
*/

#include "my_radar.h"

void draw_utils(system_t *sys)
{
    sfRenderWindow_clear(sys->window, sfBlack);
    sfRenderWindow_drawSprite(sys->window, sys->map_sprite, NULL);
    sfRenderWindow_display(sys->window);
}
