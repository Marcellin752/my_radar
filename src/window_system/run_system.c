/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** run_system
*/

#include "my_radar.h"

int run_system(char *file_path)
{
    system_t sys;
    sfEvent event;

    if (parse_file(file_path, &sys) || init_system(&sys))
        return 84;
    while (sfRenderWindow_isOpen(sys.window)) {
        while (sfRenderWindow_pollEvent(sys.window, &event))
            manage_events(&sys, &event);
        if (sys.state == SIMULATION) {
            update_time(&sys);
            update_position(&sys);
            update_areas(&sys);
            update_collision(&sys);
            check_end_state(&sys);
        }
        draw_utils(&sys);
    }
    clean_up(&sys);
    return 0;
}
