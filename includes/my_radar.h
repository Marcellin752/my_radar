/*
** EPITECH PROJECT, 2025
** my_radar
** File description:
** header file
*/

#ifndef MY_RADAR_H_
    #define MY_RADAR_H_
    #include <SFML/Graphics.h>
    #include <SFML/System.h>
    #include <math.h>
    #include <unistd.h>
    #include <stdio.h>
    #include <stdlib.h>
    #include <sys/stat.h>
    #include <SFML/Window/Export.h>
    #include <SFML/Audio.h>
    #include "utils.h"
    #include "quadtree.h"

/* STATE OF THE SIMULATION WINDOW */
    #define INITIAL 0
    #define SIMULATION 1
    #define PAUSE 2
    #define END 3

/* USEFUL CONSTS */
    #define WIN_H 1080
    #define WIN_W 1920
    #define HITBOX_SIZE 20
    #define MICROSECONDS_PER_SECOND 1000000.0f

/* STATE OF THE PLANE */
    #define INACTIVE 0
    #define ACTIVE 1
    #define DESTROYED 2
    #define LANDED 3

/* PLANE ENTITY */

typedef struct plane_s {
    int x_d;
    int y_d;
    int x_a;
    int y_a;
    int speed;
    int delay;
    sfVector2f pos;
    sfVector2f velocity;
    float angle;
    int in_area;
    int status;
} plane_t;

/* TOWER ENTITY */

typedef struct tower_s {
    int x;
    int y;
    int radius;
} tower_t;

/* WINDOW SYSTEM COMPONENTS */

typedef struct system_s {
    sfRenderWindow *window;
    sfVideoMode mode;
    sfTexture *map_day;
    sfTexture *map_night;
    sfSprite *map_sprite;
    sfTexture *tower_texture;
    sfSprite *tower_sprite;
    sfTexture *plane_texture;
    sfSprite *plane_sprite;
    sfText *text;
    sfFont *font;
    int state;
    int nb_planes;
    plane_t *planes;
    tower_t *towers;
    int nb_towers;
    sfRectangleShape *hitbox;
    sfCircleShape *control_area;
    sfRectangleShape *panel;
    sfClock *clock;
    float dt;
    float total_time;
    int *found;
    int found_max;
    int l_state;
    int s_state;
    int night_mode;
    sfMusic *music;
} system_t;

/* INITIALISATION */
int init_textures(system_t *sys);
int init_sprites(system_t *sys);
int init_system(system_t *sys);
int init_text(system_t *sys);
int init_shapes(system_t *sys);
int init_clock(system_t *sys);
void init_planes_position(system_t *sys);
void init_plane_velocity(system_t *sys);
int init_music(system_t *sys);

void clean_up(system_t *sys);
void manage_states(system_t *sys, sfEvent *event);
void manage_events(system_t *system, sfEvent *event);
void update_time(system_t *sys);
void update_position(system_t *sys);
void update_plane_status(system_t *sys, plane_t *plane);
void plane_hitbox(plane_t const *plane, sfFloatRect *rect);
int rects_overlap(sfFloatRect *a, sfFloatRect *b);
void update_areas(system_t *sys);
int update_collision(system_t *sys);
quadtree_t *build_quadtree(system_t *sys);

/* RENDERING */
void draw_utils(system_t *sys);
int run_system(char *file_path);
void draw_planes(system_t *sys);
void draw_towers(system_t *sys);
void draw_timer(system_t *sys);
void manage_l_s(system_t *sys);
void check_end_state(system_t *sys);

/* PARSING FUNCTIONS */

char *read_file(char *path);
int init_nb_entities(char **array, system_t *sys);
int parse_file(char *path, system_t *sys);

#endif
