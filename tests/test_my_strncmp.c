/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday06-elias.pujol-hering
** File description:
** test_my_strncpy.c
*/

#include <criterion/criterion.h>
Test (my_strncmp, copy_five_characters_in_empty_array)
{
    char *s1 = "hello";
    char *s2 = "hello";
    cr_assert_eq(my_strncmp(s1, s2, 2), 0);
}