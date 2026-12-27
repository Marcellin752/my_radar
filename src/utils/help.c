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
    my_putstr("\t'SPACE' key\tstart the simulation.\n");
    my_putstr("\t'L' key\t\tenable/disable hitboxes and areas.\n");
    my_putstr("\t'S' key\t\tenable/disable sprites.\n");
    my_putstr("\t'N' key\t\tswitch between day and night mode.\n");
    my_putstr("\t'M' key\t\tplay/pause the music.\n");
    my_putstr("\t'ESC' key\tquit the simulation.\n");
}
