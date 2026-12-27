/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** init_shapes
*/

#include "my_radar.h"

int init_panel(system_t *sys)
{
    sys->panel = sfRectangleShape_create();
    if (!sys->panel) {
        my_puterror("Error when creating panel Shape.\n");
        return 84;
    }
    sfRectangleShape_setSize(sys->panel, (sfVector2f){1100, 460});
    sfRectangleShape_setPosition(sys->panel, (sfVector2f){410, 290});
    sfRectangleShape_setFillColor(sys->panel, (sfColor){10, 20, 32, 200});
    return 0;
}

int init_hitbox(system_t *sys)
{
    sys->hitbox = sfRectangleShape_create();
    if (!sys->hitbox) {
        my_puterror("Error when creating plane hitbox.\n");
        return 84;
    }
    sfRectangleShape_setFillColor(sys->hitbox, sfTransparent);
    sfRectangleShape_setOutlineThickness(sys->hitbox, 2.0);
    sfRectangleShape_setSize(sys->hitbox,
        (sfVector2f){HITBOX_SIZE, HITBOX_SIZE});
    return 0;
}

int init_control_area(system_t *sys)
{
    sys->control_area = sfCircleShape_create();
    if (!sys->control_area) {
        my_puterror("Error when creating control area.\n");
        return 84;
    }
    sfCircleShape_setFillColor(sys->control_area, sfTransparent);
    sfCircleShape_setOutlineColor(sys->control_area, sfGreen);
    sfCircleShape_setOutlineThickness(sys->control_area, 2.0);
    return 0;
}

int init_shapes(system_t *sys)
{
    if (init_hitbox(sys))
        return 84;
    if (init_control_area(sys))
        return 84;
    if (init_panel(sys))
        return 84;
    return 0;
}
