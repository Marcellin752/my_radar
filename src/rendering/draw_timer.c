/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** draw_timer
*/

#include "my_radar.h"

void draw_timer(system_t *sys)
{
    int m = sys->total_time / 60;
    int s = (int)sys->total_time % 60;
    char *time_m = my_int_to_str(m);
    char *time_s = my_int_to_str(s);
    char *time = malloc(sizeof(char) * (nb_len(m) + nb_len(s) + 2));

    my_strcpy(time, time_m);
    my_strcat(time, ":");
    my_strcat(time, time_s);
    sfText_setString(sys->text, time);
    sfText_setPosition(sys->text, (sfVector2f){1750, 20});
    sfText_setCharacterSize(sys->text, 35);
    sfRenderWindow_drawText(sys->window, sys->text, NULL);
    free(time_s);
    free(time_m);
    free(time);
}
