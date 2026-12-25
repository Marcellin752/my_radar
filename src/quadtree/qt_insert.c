/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** qt_insert
*/

#include "my_radar.h"

int create_children(quadtree_t *node)
{
    float half_w = node->bounds.width / 2.0f;
    float half_h = node->bounds.height / 2.0f;
    sfFloatRect bounds;

    for (int i = 0; i < 4; i++) {
        bounds.left = node->bounds.left + ((i % 2) * half_w);
        bounds.top = node->bounds.top + ((i / 2) * half_h);
        bounds.width = half_w;
        bounds.height = half_h;
        node->child[i] = qt_create(&bounds, node->depth + 1);
        if (node->child[i] == NULL)
            return 84;
    }
    return 0;
}

int subdivide(quadtree_t *node)
{
    qt_item_t *item = node->items;
    qt_item_t *next = NULL;

    if (create_children(node))
        return 84;
    node->items = NULL;
    node->count = 0;
    while (item != NULL) {
        next = item->next;
        if (qt_insert(node, item->index, &item->rect))
            return 84;
        free(item);
        item = next;
    }
    return 0;
}

int qt_insert(quadtree_t *node, int index, sfFloatRect *rect)
{
    if (!rects_overlap(&node->bounds, rect))
        return 0;
    if (node->child[0] == NULL) {
        if (node->count < QT_CAPACITY || node->depth >= QT_MAX_DEPTH)
            return qt_push_item(node, index, rect);
        if (subdivide(node))
            return 84;
    }
    for (int i = 0; i < 4; i++) {
        if (qt_insert(node->child[i], index, rect))
            return 84;
    }
    return 0;
}
