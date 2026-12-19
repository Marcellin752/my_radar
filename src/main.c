/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** main file
*/

#include "my_radar.h"

int main(int ac, char **av)
{
    if (ac != 2) {
        my_puterror("Incorect number of arguments, try ./my_radar -h\n");
        return 84;
    }
    if (my_strcmp(av[1], "-h") == 0) {
        print_usage();
    } else {
        my_putstr("This part is in implementation\n");
    }
    return 0;
}
