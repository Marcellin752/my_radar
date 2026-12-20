/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** read_file
*/

#include "my_radar.h"

char *read_file(char *path)
{
    FILE *file = fopen(path, "r");
    struct stat buf;
    char *content = NULL;

    stat(path, &buf);
    if (!file || buf.st_size <= 0) {
        my_puterror("Empty or Incorect file.\n"");
        return NULL;
    }
    content = malloc(sizeof(char) * (buf.st_size + 1));
    if (!content) {
        my_puterror("Error malloc in read_file function.\n");
        return NULL;
    }
    fread(content, sizeof(char), buf.st_size, file);
    content[buf.st_size] = '\0';
    fclose(file);
    return content;
}
