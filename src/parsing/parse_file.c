/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** parsing
*/

#include "my_radar.h"

int get_the_plane(char *line, system_t *sys, int *index)
{
    char **buf_arr = my_str_to_word_array(line, "\t ");

    if (!buf_arr || array_len(buf_arr) != 7)
        return 84;
    sys->planes[*index].x_d = my_getnbr(buf_arr[1]);
    sys->planes[*index].y_d = my_getnbr(buf_arr[2]);
    sys->planes[*index].x_a = my_getnbr(buf_arr[3]);
    sys->planes[*index].y_a = my_getnbr(buf_arr[4]);
    sys->planes[*index].speed = my_getnbr(buf_arr[5]);
    sys->planes[*index].delay = my_getnbr(buf_arr[6]);
    if (sys->planes[*index].x_d < 0 || sys->planes[*index].y_d < 0 ||
        sys->planes[*index].x_a < 0 || sys->planes[*index].y_a < 0 ||
        sys->planes[*index].speed <= 0 ||
        sys->planes[*index].delay < 0)
        return 84;
    free_array(buf_arr);
    (*index)++;
    return 0;
}

int get_the_tower(char *line, system_t *sys, int *index)
{
    char **buf_arr = my_str_to_word_array(line, "\t ");

    if (!buf_arr || array_len(buf_arr) != 4)
        return 84;
    sys->towers[*index].x = my_getnbr(buf_arr[1]);
    sys->towers[*index].y = my_getnbr(buf_arr[2]);
    sys->towers[*index].radius = my_getnbr(buf_arr[3]);
    if (sys->towers[*index].x < 0 || sys->towers[*index].y < 0 ||
        sys->towers[*index].radius < 0)
        return 84;
    free_array(buf_arr);
    (*index)++;
    return 0;
}

int init_entities(char **array, system_t *sys)
{
    int p_index = 0;
    int t_index = 0;

    if (init_nb_entities(array, sys) || sys->nb_planes == 0)
        return 84;
    sys->planes = malloc(sizeof(plane_t) * sys->nb_planes);
    sys->towers = malloc(sizeof(tower_t) * sys->nb_towers);
    if (!sys->planes || !sys->towers) {
        my_puterror("Error malloc in init_planes function.\n");
        return 84;
    }
    for (int i = 0; array[i] != NULL; i++) {
        if (array[i][0] == 'A' && get_the_plane(array[i], sys, &p_index))
            return 84;
        if (array[i][0] == 'T' && get_the_tower(array[i], sys, &t_index))
            return 84;
    }
    return 0;
}

int parse_file(char *path, system_t *sys)
{
    char *content = read_file(path);
    char **array = NULL;

    if (content == NULL)
        return 84;
    array = my_str_to_word_array(content, "\n");
    if (!array) {
        free(content);
        return 84;
    }
    if (init_entities(array, sys)) {
        my_puterror("Error or Incorect line found in the file.\n");
        free_array(array);
        return 84;
    }
    free(content);
    free_array(array);
    return 0;
}
