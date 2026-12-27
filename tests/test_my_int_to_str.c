/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** test my_int_to_str
*/

#include <criterion/criterion.h>
#include <limits.h>
#include "my_radar.h"

static void check(int nb, char const *expected)
{
    char *str = my_int_to_str(nb);

    cr_assert_not_null(str);
    cr_assert_str_eq(str, expected);
    free(str);
}

Test(my_int_to_str, zero)
{
    check(0, "0");
}

Test(my_int_to_str, single_digit)
{
    check(7, "7");
}

Test(my_int_to_str, several_digits)
{
    check(1234, "1234");
}

Test(my_int_to_str, trailing_zeros)
{
    check(10, "10");
    check(100, "100");
    check(1000, "1000");
}

Test(my_int_to_str, int_max)
{
    check(INT_MAX, "2147483647");
}

Test(nb_len, values)
{
    cr_assert_eq(nb_len(0), 1);
    cr_assert_eq(nb_len(9), 1);
    cr_assert_eq(nb_len(10), 2);
    cr_assert_eq(nb_len(99999), 5);
    cr_assert_eq(nb_len(INT_MAX), 10);
}
