/*
** EPITECH PROJECT, 2026
** my_radar
** File description:
** test my_str_to_word_array
*/

#include <criterion/criterion.h>
#include "my_radar.h"
#define SEP " \t\n"

int array_len(char **arr)
{
    int i = 0;

    while (arr[i] != NULL)
        i++;
    return i;
}

Test(my_str_to_word_array, single_word)
{
    char **arr = my_str_to_word_array("hello", SEP);

    cr_assert_not_null(arr);
    cr_assert_eq(array_len(arr), 1);
    cr_assert_str_eq(arr[0], "hello");
    free_array(arr);
}

Test(my_str_to_word_array, split_on_spaces)
{
    char **arr = my_str_to_word_array("T 93 47 19", SEP);

    cr_assert_eq(array_len(arr), 4);
    cr_assert_str_eq(arr[0], "T");
    cr_assert_str_eq(arr[1], "93");
    cr_assert_str_eq(arr[2], "47");
    cr_assert_str_eq(arr[3], "19");
    cr_assert_null(arr[4]);
    free_array(arr);
}

Test(my_str_to_word_array, split_on_tabs)
{
    char **arr = my_str_to_word_array("A\t815\t321", SEP);

    cr_assert_eq(array_len(arr), 3);
    cr_assert_str_eq(arr[0], "A");
    cr_assert_str_eq(arr[1], "815");
    cr_assert_str_eq(arr[2], "321");
    free_array(arr);
}

Test(my_str_to_word_array, mixed_and_repeated_separators)
{
    char **arr = my_str_to_word_array("A  \t 815\t\t 321   5", SEP);

    cr_assert_eq(array_len(arr), 4);
    cr_assert_str_eq(arr[0], "A");
    cr_assert_str_eq(arr[1], "815");
    cr_assert_str_eq(arr[2], "321");
    cr_assert_str_eq(arr[3], "5");
    free_array(arr);
}

Test(my_str_to_word_array, leading_and_trailing_separators)
{
    char **arr = my_str_to_word_array("  \tT 1 2 3\t  ", SEP);

    cr_assert_eq(array_len(arr), 4);
    cr_assert_str_eq(arr[0], "T");
    cr_assert_str_eq(arr[3], "3");
    free_array(arr);
}

Test(my_str_to_word_array, trailing_newline_from_getline)
{
    char **arr = my_str_to_word_array("T 93 47 19\n", SEP);

    cr_assert_eq(array_len(arr), 4);
    cr_assert_str_eq(arr[3], "19");
    free_array(arr);
}

Test(my_str_to_word_array, full_aircraft_line)
{
    char **arr = my_str_to_word_array("A 815 321 1484 166 5 0", SEP);
    char *expected[] = {"A", "815", "321", "1484", "166", "5", "0"};

    cr_assert_eq(array_len(arr), 7);
    for (int i = 0; i < 7; i++)
        cr_assert_str_eq(arr[i], expected[i]);
    free_array(arr);
}

Test(my_str_to_word_array, custom_separator)
{
    char **arr = my_str_to_word_array("a,b,,c", ",");

    cr_assert_eq(array_len(arr), 3);
    cr_assert_str_eq(arr[0], "a");
    cr_assert_str_eq(arr[1], "b");
    cr_assert_str_eq(arr[2], "c");
    free_array(arr);
}

Test(my_str_to_word_array, only_listed_separators_split)
{
    char **arr = my_str_to_word_array("a b,c", ",");

    cr_assert_eq(array_len(arr), 2);
    cr_assert_str_eq(arr[0], "a b");
    cr_assert_str_eq(arr[1], "c");
    free_array(arr);
}

Test(my_str_to_word_array, null_input)
{
    cr_assert_null(my_str_to_word_array(NULL, SEP));
}

Test(my_str_to_word_array, words_are_independent_copies)
{
    char str[] = "abc def";
    char **arr = my_str_to_word_array(str, SEP);

    str[0] = 'X';
    cr_assert_str_eq(arr[0], "abc");
    free_array(arr);
}
