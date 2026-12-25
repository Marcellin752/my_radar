/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** qt_push_item
*/

#include "my_radar.h"

int qt_push_item(quadtree_t *node, int index, sfFloatRect *rect)
{
    qt_item_t *item = malloc(sizeof(qt_item_t));

    if (!item) {
        my_puterror("Error malloc in the qt_push_item function.\n");
        return 84;
    }
    item->index = index;
    item->rect = *rect;
    item->next = node->items;
    node->items = item;
    node->count++;
    return 0;
}
