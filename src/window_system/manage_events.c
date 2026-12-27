/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** manage_event
*/

#include "my_radar.h"

void manage_keys(system_t *sys, sfEvent *event)
{
    if (event->type != sfEvtKeyPressed)
        return;
    if (event->key.code == sfKeyS)
        sys->s_state = !sys->s_state;
    if (event->key.code == sfKeyL)
        sys->l_state = !sys->l_state;
    if (event->key.code == sfKeyN) {
        sys->night_mode = !sys->night_mode;
        sfSprite_setTexture(sys->map_sprite,
            sys->night_mode ? sys->map_night : sys->map_day, sfTrue);
    }
    if (event->key.code == sfKeyM && sys->music != NULL) {
        if (sfMusic_getStatus(sys->music) == sfPlaying)
            sfMusic_pause(sys->music);
        else
            sfMusic_play(sys->music);
    }
}

void manage_events(system_t *sys, sfEvent *event)
{
    if (event->type == sfEvtClosed
        || (event->type == sfEvtKeyPressed && event->key.code == sfKeyEscape))
        sfRenderWindow_close(sys->window);
    if (sys->state == SIMULATION)
        manage_keys(sys, event);
    manage_states(sys, event);
}
