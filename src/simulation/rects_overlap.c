/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** rect_overlap
*/

#include "my_radar.h"

int rects_overlap(sfFloatRect *a, sfFloatRect *b)
{
    if (a->left >= (b->left + b->width))
        return 0;
    if (b->left >= (a->left + a->width))
        return 0;
    if (a->top >= (b->top + b->height))
        return 0;
    if (b->top >= (a->top + a->height))
        return 0;
    return 1;
}
