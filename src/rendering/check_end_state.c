/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** check_end_state
*/

#include "my_radar.h"

void check_end_state(system_t *sys)
{
    for (int i = 0; i < sys->nb_planes; i++) {
        if (sys->planes[i].status == ACTIVE ||
            sys->planes[i].status == INACTIVE)
            return;
    }
    sys->state = END;
    sfRenderWindow_close(sys->window);
}
