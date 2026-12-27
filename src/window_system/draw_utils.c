/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** draw_utils
*/

#include "my_radar.h"

void draw_initial_state(system_t *sys)
{
    sfText_setString(sys->text, "MY RADAR");
    sfText_setColor(sys->text, sfBlue);
    sfText_setCharacterSize(sys->text, 100);
    sfText_setPosition(sys->text, (sfVector2f){700, 500});
    sfRenderWindow_drawText(sys->window, sys->text, NULL);
}

void draw_utils(system_t *sys)
{
    sfRenderWindow_clear(sys->window, sfBlack);
    sfRenderWindow_drawSprite(sys->window, sys->map_sprite, NULL);
    if (sys->state == INITIAL) {
        draw_initial_state(sys);
    } else if (sys->state == SIMULATION) {
        draw_timer(sys);
        draw_towers(sys);
        draw_planes(sys);
    }
    sfRenderWindow_display(sys->window);
}
