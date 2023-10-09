/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday06-elias.pujol-hering
** File description:
** test_my_revstr.c
*/
#include <criterion/criterion.h>
Test (my_revstr , copy_five_characters_in_empty_array)
{
    char *str = strdup("Hello");
    str = my_revstr(str) ;
    cr_assert_str_eq(str ,"olleH") ;
}