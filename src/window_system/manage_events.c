/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** manage_event
*/

#include "my_radar.h"

void manage_key_l_s(system_t *sys, sfEvent *event)
{
    if (event->type != sfEvtKeyPressed)
        return;
    if (event->key.code == sfKeyS)
        sys->s_state = !sys->s_state;
    if (event->key.code == sfKeyL)
        sys->l_state = !sys->l_state;
}

void manage_events(system_t *sys, sfEvent *event)
{
    if (event->type == sfEvtClosed
        || (event->type == sfEvtKeyPressed && event->key.code == sfKeyEscape))
        sfRenderWindow_close(sys->window);
    if (sys->state == SIMULATION)
        manage_key_l_s(sys, event);
    manage_states(sys, event);
}
