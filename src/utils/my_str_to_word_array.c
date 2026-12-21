/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** str to word array
*/

#include "my_radar.h"

int is_char_in_sep(char c, char *sep)
{
    for (int i = 0; sep[i] != '\0'; i++) {
        if (sep[i] == c)
            return 1;
    }
    return 0;
}

int count_lines(char *str, char *sep)
{
    int count = 1;
    int i = 0;

    if (!str || !sep)
        return 0;
    while (is_char_in_sep(str[i], sep))
        i++;
    if (str[i] == '\0')
        return 0;
    for (; str[i] != '\0'; i++) {
        if (is_char_in_sep(str[i], sep) && str[i + 1] != '\0' &&
            !is_char_in_sep(str[i + 1], sep)) {
            count++;
        }
    }
    return count;
}

int count_chars(char *str, char *sep, int index)
{
    int count = 0;

    while (is_char_in_sep(str[index], sep))
        index++;
    while (!is_char_in_sep(str[index], sep) && str[index] != '\0') {
        count++;
        index++;
    }
    return count;
}

char *get_word(char *str, char *sep, int *index)
{
    int nb_chars = count_chars(str, sep, *index);
    char *word = malloc(sizeof(char) * (nb_chars + 1));
    int i = 0;

    if (!word) {
        my_puterror("Error malloc in get_word function\n");
        return NULL;
    }
    while (is_char_in_sep(str[*index], sep))
        (*index)++;
    for (; !is_char_in_sep(str[*index], sep) && str[*index] != '\0';
        (*index)++) {
        word[i] = str[*index];
        i++;
    }
    word[i] = '\0';
    return word;
}

char **my_str_to_word_array(char *str, char *sep)
{
    int nb_lines = count_lines(str, sep);
    char **array = NULL;
    int i = 0;
    int index = 0;

    if (nb_lines == 0)
        return NULL;
    array = malloc(sizeof(char *) * (nb_lines + 1));
    if (!array) {
        my_puterror("Error malloc in my_str_to_word_array function.\n");
        return NULL;
    }
    for (; i < nb_lines; i++) {
        array[i] = get_word(str, sep, &index);
        if (!array[i])
            return NULL;
    }
    array[i] = NULL;
    return array;
}
