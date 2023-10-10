/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday06-elias.pujol-hering
** File description:
** my_strncmp.c
*/
int my_strncmp_cond(char *s1, char *s2, int n)
{
    int i = 0;
    int j = 0;
    int result = 0;
    int taille = 0;

    if (s1[i] != s2[j]) {
        result = (s1[i] - s2[j]);
        return (result);
    }
}

int	my_strncmp(char *s1, char *s2, int n)
{
    int i = 0;
    int j = 0;
    int result = 0;
    int taille = 0;

    if (n > 0)  {
        while (s1[i] != '\0' && s2[j] != '\0' && n <= taille) {
            my_strncmp_cond(*s1, *s2, n);
        i = i + 1;
        j = j + 1;
        taille++;
        }
    } else
        return (0);
}
