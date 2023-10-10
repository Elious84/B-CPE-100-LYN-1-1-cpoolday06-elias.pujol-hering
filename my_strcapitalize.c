/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday06-elias.pujol-hering
** File description:
** my_strcmp.c
*/

int my_strcapitalizeif(char *str, int i)
{
    if (str[i] <= 'z' && str[i] >= 'a') {
        str[i] = str[i] - 32;
        i = i + 1;
    }
}

char *my_strcapitalize(char *str)
{
    int i;

    i = 1;
    if (str[0] >= 97 && str[0] <= 122) {
        str[0] = str[0] - 32;
    }
    while (str[i] != '\0') {
        if ((str[i - 1] >= 23 && str[i - 1] <= 47) || str[i - 1] <= ';') {
        }
    }
    return (str);
}
