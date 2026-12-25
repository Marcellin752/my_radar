/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** quadtree header
*/

#include <SFML/Graphics.h>

#ifndef QUADTREE_H_
    #define QUADTREE_H_

    #define QT_CAPACITY 8
    #define QT_MAX_DEPTH 6

typedef struct qt_item_s {
    int index;
    sfFloatRect rect;
    struct qt_item_s *next;
} qt_item_t;

typedef struct quadtree_s {
    sfFloatRect bounds;
    qt_item_t *items;
    int count;
    int depth;
    struct quadtree_s *child[4];
} quadtree_t;

typedef struct qt_query_s {
    sfFloatRect zone;
    int *found;
    int count;
    int max;
} qt_query_t;


quadtree_t *qt_create(sfFloatRect *bounds, int depth);
void qt_destroy(quadtree_t *node);
int qt_push_item(quadtree_t *node, int index, sfFloatRect *rect);
int qt_insert(quadtree_t *node, int index, sfFloatRect *rect);
void qt_query(quadtree_t *node, qt_query_t *query);

#endif
