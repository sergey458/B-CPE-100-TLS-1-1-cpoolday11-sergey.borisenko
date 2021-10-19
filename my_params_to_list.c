/*
** EPITECH PROJECT, 2021
** MY_PARAMS_TO_LIST
** File description:
** C program
*/
#include <stdlib.h>
#include "include/mylist.h"

int my_putstr(char const *str);

void my_putchar(char c);

struct linked_list *my_params_to_list(int ac, char *const *av)
{
    linked_list_t *element;
    linked_list_t *ptr = NULL;
    int i = 0;

    while(i < ac) {
        element = malloc(sizeof(*element));
        element->data = av[i];
        element->next = ptr;
        ptr = element;
        i++;
    }
    return ptr;
}

static void my_show_list(struct linked_list *list)
{
    struct linked_list *tmp;

    tmp = list;
    while (tmp != NULL) {
        my_putstr(tmp->data);
        my_putstr(", ");
        tmp=tmp->next;
    }
}
