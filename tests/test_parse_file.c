/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** Unit tests for parse_file
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "my_radar.h"

static char tmp_path[64];

static char *write_script(char const *content)
{
    FILE *file = NULL;

    snprintf(tmp_path, sizeof(tmp_path), "/tmp/my_radar_test_%d.rdr", getpid());
    file = fopen(tmp_path, "w");
    cr_assert_not_null(file);
    fputs(content, file);
    fclose(file);
    return tmp_path;
}

static void init_sys(system_t *sys)
{
    *sys = (system_t){0};
}

static void redirect_all(void)
{
    cr_redirect_stdout();
    cr_redirect_stderr();
}

Test(parse_file, valid_script, .init = redirect_all)
{
    system_t sys;

    init_sys(&sys);
    cr_assert_eq(parse_file(write_script(
        "A 815 321 1484 166 5 0\n"
        "A 1589 836 811 936 2 0\n"
        "T 93 47 19\n"), &sys), 0);
}

Test(parse_file, towers_before_planes, .init = redirect_all)
{
    system_t sys;

    init_sys(&sys);
    cr_assert_eq(parse_file(write_script(
        "T 93 47 19\n"
        "A 815 321 1484 166 5 0\n"
        "T 49 56 25\n"), &sys), 0);
}

Test(parse_file, tabs_as_separators, .init = redirect_all)
{
    system_t sys;

    init_sys(&sys);
    cr_assert_eq(parse_file(write_script(
        "A\t815\t321\t1484\t166\t5\t0\nT\t93\t47\t19\n"), &sys), 0);
}

Test(parse_file, file_not_found, .init = redirect_all)
{
    system_t sys;

    init_sys(&sys);
    cr_assert_eq(parse_file("/tmp/does_not_exist.rdr", &sys), 84);
}

Test(parse_file, plane_missing_field, .init = redirect_all)
{
    system_t sys;

    init_sys(&sys);
    cr_assert_eq(parse_file(write_script("A 815 321 1484 166 5\n"), &sys), 84);
}

Test(parse_file, tower_missing_field, .init = redirect_all)
{
    system_t sys;

    init_sys(&sys);
    cr_assert_eq(parse_file(write_script("T 93 47\n"), &sys), 84);
}

Test(parse_file, non_numeric_value, .init = redirect_all)
{
    system_t sys;

    init_sys(&sys);
    cr_assert_eq(parse_file(write_script("T 93 abc 19\n"), &sys), 84);
}

Test(parse_file, negative_speed, .init = redirect_all)
{
    system_t sys;

    init_sys(&sys);
    cr_assert_eq(parse_file(write_script("A 815 321 1484 166 -5 0\n"), &sys), 84);
}

Test(parse_file, unknown_entity_letter, .init = redirect_all)
{
    system_t sys;

    init_sys(&sys);
    cr_assert_eq(parse_file(write_script("X 1 2 3\n"), &sys), 84);
}

Test(parse_file, empty_file, .init = redirect_all)
{
    system_t sys;

    init_sys(&sys);
    cr_assert_eq(parse_file(write_script(""), &sys), 84);
}

Test(parse_file, error_message_on_stderr)
{
    system_t sys;

    cr_redirect_stderr();
    init_sys(&sys);
    parse_file(write_script("T 93 47\n"), &sys);
    cr_assert_stderr_eq_str("Error or Incorect line found in the file.\n");
}
