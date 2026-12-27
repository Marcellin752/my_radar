/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** init music
*/

#include "my_radar.h"

int init_music(system_t *sys)
{
    sys->music = sfMusic_createFromFile("./assets/audio/radar.ogg");
    if (sys->music == NULL) {
        my_puterror("Error when creating music object.\n");
        return 84;
    }
    sfMusic_setLoop(sys->music, sfTrue);
    sfMusic_setVolume(sys->music, 40);
    return 0;
}
