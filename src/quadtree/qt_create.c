/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** qt_create
*/

#include "my_radar.h"

quadtree_t *qt_create(sfFloatRect *bounds, int depth)
{
    quadtree_t *node = malloc(sizeof(quadtree_t));

    if (!node) {
        my_puterror("Error malloc in the qt_create function.\n");
        return NULL;
    }
    node->bounds = *bounds;
    node->depth = depth;
    node->items = NULL;
    node->count = 0;
    for (int i = 0; i < 4; i++) {
        node->child[i] = NULL;
    }
    return node;
}
