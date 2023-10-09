/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday06-elias.pujol-hering
** File description:
** test_my_strncpy.c
*/


#include <criterion/criterion.h>
Test (my_strncpy, copy_five_characters_in_empty_array )
{
    char dest[6] = {0};
    my_strncpy(dest, "HelloWorld", 5);
    cr_assert_str_eq(dest ,"Hello");
}