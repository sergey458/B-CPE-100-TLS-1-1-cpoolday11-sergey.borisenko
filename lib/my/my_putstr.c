/*
** EPITECH PROJECT, 2021
** Displays Characters of a String
** File description:
** C program
*/
void my_putchar(char c);

int my_putstr(char const *str)
{
    int i = 0;

    while (str[i] != '\0') {
		my_putchar(str[i]);
        i = i + 1;
    }
    return (str);
}
