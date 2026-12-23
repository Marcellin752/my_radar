/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** init_sprites
*/

#include "my_radar.h"

int init_sprites(system_t *sys)
{
    sys->map_sprite = sfSprite_create();
    sys->tower_sprite = sfSprite_create();
    sys->plane_sprite = sfSprite_create();
    if (!sys->map_sprite || !sys->tower_sprite || !sys->plane_sprite)
        return 84;
    sfSprite_setTexture(sys->map_sprite, sys->map_texture, sfTrue);
    sfSprite_setScale(sys->map_sprite, (sfVector2f){1.8, 1.2});
    sfSprite_setTexture(sys->tower_sprite, sys->tower_texture, sfTrue);
    sfSprite_setTexture(sys->plane_sprite, sys->plane_texture, sfTrue);
    sfSprite_setScale(sys->plane_sprite, (sfVector2f){0.07, 0.08});
    sfSprite_setScale(sys->tower_sprite, (sfVector2f){0.15, 0.15});
    return 0;
}
