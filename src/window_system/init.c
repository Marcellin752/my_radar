/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** system initialisation
*/

#include "my_radar.h"

int init_system(system_t *sys)
{
    sys->mode = (sfVideoMode){WIN_W, WIN_H, 32};
    sys->window = sfRenderWindow_create(sys->mode, "MY RADAR",
        sfResize | sfClose, NULL);
    if (!sys->window)
        return 84;
    if (init_textures(sys) || init_sprites(sys) || init_text(sys))
        return 84;
    if (init_shapes(sys) || init_clock(sys))
        return 84;
    sys->l_state = 0;
    sys->s_state = 0;
    sys->state = INITIAL;
    init_planes_position(sys);
    init_plane_velocity(sys);
    sys->found_max = sys->nb_planes * 4;
    sys->found = malloc(sizeof(int) * sys->found_max);
    if (sys->found == NULL || init_music(sys))
        return 84;
    return 0;
}
