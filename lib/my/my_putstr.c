/*
** EPITECH PROJECT, 2021
** Displays Characters of a String
** File description:
** C program
*/
int my_putstr(char const *str)
{
    int i = 0;

    while (str[i] != '\0') {
        i = i + 1;
    }
    return (str);
}
