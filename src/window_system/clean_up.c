/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** clean_up
*/

#include "my_radar.h"

void destroy_textures(system_t *sys)
{
    sfTexture_destroy(sys->map_day);
    sfTexture_destroy(sys->map_night);
    sfTexture_destroy(sys->plane_texture);
    sfTexture_destroy(sys->tower_texture);
}

void destroy_sprites(system_t *sys)
{
    sfSprite_destroy(sys->map_sprite);
    sfSprite_destroy(sys->plane_sprite);
    sfSprite_destroy(sys->tower_sprite);
}

void destroy_text(system_t *sys)
{
    sfFont_destroy(sys->font);
    sfText_destroy(sys->text);
}

void destroy_shapes(system_t *sys)
{
    sfRectangleShape_destroy(sys->hitbox);
    sfCircleShape_destroy(sys->control_area);
    sfRectangleShape_destroy(sys->panel);
}

void clean_up(system_t *sys)
{
    destroy_textures(sys);
    destroy_sprites(sys);
    destroy_text(sys);
    destroy_shapes(sys);
    free(sys->planes);
    free(sys->towers);
    free(sys->found);
    sfClock_destroy(sys->clock);
    sfMusic_destroy(sys->music);
    sfRenderWindow_destroy(sys->window);
}
