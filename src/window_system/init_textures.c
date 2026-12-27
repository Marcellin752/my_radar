/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** init_textures
*/

#include "my_radar.h"

int init_textures(system_t *sys)
{
    sys->map_day = sfTexture_createFromFile("./assets/images/map_day.png",
        NULL);
    sys->map_night = sfTexture_createFromFile("./assets/images/map_night.png",
        NULL);
    if (sys->map_day == NULL || sys->map_night == NULL) {
        my_puterror("Error when creating map textures.\n");
        return 84;
    }
    sys->night_mode = 0;
    sys->plane_texture = sfTexture_createFromFile("./assets/images/plane.png",
        NULL);
    sys->tower_texture = sfTexture_createFromFile("./assets/images/tower.png",
        NULL);
    if (!sys->plane_texture || !sys->tower_texture) {
        my_puterror("Error when creating tower and plane texture.\n");
        return 84;
    }
    return 0;
}
