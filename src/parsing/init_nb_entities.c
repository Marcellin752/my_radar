/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** count_planes
*/

#include "my_radar.h"

int init_nb_entities(char **array, system_t *sys)
{
    int nb_planes = 0;
    int nb_towers = 0;

    for (int i = 0; array[i] != NULL; i++) {
        if (array[i][0] == 'A') {
            nb_planes++;
            continue;
        }
        if (array[i][0] == 'T') {
            nb_towers++;
            continue;
        }
        my_puterror("Incorrect line found in the file.\n");
        return 84;
    }
    sys->nb_planes = nb_planes;
    sys->nb_towers = nb_towers;
    return 0;
}
