/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** draw_utils
*/

#include "my_radar.h"

void draw_text(system_t *sys, char const *str, float y, int size)
{
    sfFloatRect bounds;

    sfText_setCharacterSize(sys->text, size);
    sfText_setString(sys->text, str);
    bounds = sfText_getGlobalBounds(sys->text);
    sfText_setPosition(sys->text,
        (sfVector2f){(WIN_W - bounds.width) / 2.0f, y});
    sfRenderWindow_drawText(sys->window, sys->text, NULL);
}

void draw_initial_state(system_t *sys)
{
    char const *lines[] = {
        "[L]  hitboxes & areas    [S]  sprites",
        "[N]  night mode    [M]  music    [ESC]  quit",
        "Press SPACE to start"};

    sfRenderWindow_drawRectangleShape(sys->window, sys->panel, NULL);
    sfText_setColor(sys->text, sfWhite);
    draw_text(sys, "MY RADAR", 330, 90);
    sfText_setColor(sys->text, (sfColor){180, 200, 220, 255});
    draw_text(sys, "Air traffic control simulation", 450, 32);
    draw_text(sys, lines[0], 560, 24);
    draw_text(sys, lines[1], 600, 24);
    sfText_setColor(sys->text, (sfColor){120, 220, 140, 255});
    draw_text(sys, lines[2], 680, 28);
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
