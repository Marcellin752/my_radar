/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** qt_destroy
*/

#include "my_radar.h"

void free_items(qt_item_t *item)
{
    qt_item_t *next = NULL;

    while (item != NULL) {
        next = item->next;
        free(item);
        item = next;
    }
}

void qt_destroy(quadtree_t *node)
{
    if (node == NULL)
        return;
    free_items(node->items);
    for (int i = 0; i < 4; i++)
        qt_destroy(node->child[i]);
    free(node);
}
