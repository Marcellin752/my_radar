/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** manage_event
*/

#include "my_radar.h"

void manage_events(system_t *sys, sfEvent *event)
{
    if (event->type == sfEvtClosed || (event->type == sfEvtKeyPressed
                                       && sfKeyboard_isKeyPressed(sfKeyEscape)))
        sfRenderWindow_close(sys->window);
    if (sys->state == INITIAL && event->type == sfEvtKeyPressed)
        sys->state = SIMULATION;
}
