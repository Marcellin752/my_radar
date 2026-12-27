/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** manage_event
*/

#include "my_radar.h"

void manage_key_l_s(system_t *sys, sfEvent *event)
{
    if (event->type == sfEvtKeyPressed && sfKeyboard_isKeyPressed(sfKeyS)) {
        if (sys->s_state) {
            sys->s_state = 0;
        } else {
            sys->s_state = 1;
        }
    }
    if (event->type == sfEvtKeyPressed && sfKeyboard_isKeyPressed(sfKeyL)) {
        if (sys->l_state) {
            sys->l_state = 0;
        } else {
            sys->l_state = 1;
        }
    }
}

void manage_events(system_t *sys, sfEvent *event)
{
    if (event->type == sfEvtClosed || (event->type == sfEvtKeyPressed
            && sfKeyboard_isKeyPressed(sfKeyEscape)))
        sfRenderWindow_close(sys->window);
    if (sys->state == SIMULATION)
        manage_key_l_s(sys, event);
    manage_states(sys, event);
}
