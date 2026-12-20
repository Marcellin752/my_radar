/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** hearder file for utils
*/

#ifndef UTILS_H_
    #define UTILS_H_
int my_strlen(char *str);
void my_putstr(char *str);
void my_puterror(char *str);
int my_strcmp(const char *s1, const char *s2);
int my_getnbr(char *str);
void print_usage(void);
char **my_str_to_word_array(char *str, char *sep);
void free_array(char **arr);
int array_len(char **arr);

#endif
