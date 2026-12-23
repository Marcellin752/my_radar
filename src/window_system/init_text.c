/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** init_text
*/

#include "my_radar.h"

int init_text(system_t *sys)
{
    sys->text = sfText_create();
    sys->font = sfFont_createFromFile("./assets/fonts/ARIAL.TTF");
    if (!sys->text || !sys->font) {
        my_puterror("Error when creating text object.\n");
        return 84;
    }
    sfText_setFont(sys->text, sys->font);
    return 0;
}
