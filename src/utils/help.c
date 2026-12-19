/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** usage
*/

#include "my_radar.h"

void print_usage(void)
{
    my_putstr("Air traffic simulation panel\n");
    my_putstr("USAGE\n");
    my_putstr("\t./my_radar [OPTIONS] path_to_script\n");
    my_putstr("\tpath_to_script\tThe path to the script file.\n");
    my_putstr("OPTIONS\n");
    my_putstr("\t-h\t\tprint the usage and quit.\n");
    my_putstr("USER INTERACTIONS\n");
    my_putstr("'L' key\tenable/disable hitboxes and areas.\n");
    my_putstr("'S' key\tenable/disable sprites.\n");
}
