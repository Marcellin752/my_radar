/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** qt_query
*/

#include "my_radar.h"

void qt_query(quadtree_t *node, qt_query_t *query)
{
    if (node == NULL || !rects_overlap(&node->bounds, &query->zone))
        return;
    for (qt_item_t *it = node->items; it != NULL; it = it->next) {
        if (query->count < query->max
            && rects_overlap(&it->rect, &query->zone)) {
            query->found[query->count] = it->index;
            query->count++;
        }
    }
    for (int i = 0; i < 4; i++)
        qt_query(node->child[i], query);
}
