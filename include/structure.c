/*
** EPITECH PROJECT, 2021
** structure
** File description:
** 
*/
#include <stdlib.h>
#include <stdio.h>

struct s_list {
    int nbr;
    struct s_list *next;
};

int main(void)
{
    struct s_list *n1;
    n1 = malloc(sizeof(struct s_list));
    n1->nbr = 84;
    n1->next = 21;
    printf("%d", *n1);
    
    return 0;
}
