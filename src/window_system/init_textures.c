/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** init_textures
*/

#include "my_radar.h"

int init_textures(system_t *sys)
{
    sys->map_texture = sfTexture_createFromFile("./assets/images/map.jpeg",
        NULL);
    sys->plane_texture = sfTexture_createFromFile("./assets/images/plane.png",
        NULL);
    sys->tower_texture = sfTexture_createFromFile("./assets/images/tower.png",
        NULL);
    if (!sys->map_texture || !sys->plane_texture || !sys->tower_texture)
        return 84;
    return 0;
}
