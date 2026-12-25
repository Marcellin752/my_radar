/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** plane_hitbox
*/

#include "my_radar.h"

sfFloatRect plane_hitbox(plane_t *plane)
{
    sfFloatRect rect;

    rect.width = HITBOX_SIZE;
    rect.height = HITBOX_SIZE;
    rect.left = plane->pos.x - HITBOX_SIZE / 2.0f;
    rect.top = plane->pos.y - HITBOX_SIZE / 2.0F;
    return rect;
}
