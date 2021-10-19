/*
** EPITECH PROJECT, 2021
** MY_PARAMS_TO_LIST
** File description:
** C program
*/
#include <stdlib.h>
#include "include/list.h"
#include "include/mylist.h"

//linked_list_t *my_params_to_list(int ac, char * const *av)
//{
//    struct s_list {
//        char *first_name;
//        char *last_name;
//        int age;
//        struct s_list *next;
//    };
//}
int my_putstr(char const *str);

void my_putchar(char c);

int my_put_in_list(struct s_list **list, char *first_name, char *last_name, int age)
{
    struct s_list *element;

    element = malloc(sizeof(*element));
    element->first_name = first_name;
    element->last_name = last_name;
    element->age = age;
    element->next = *list;
    *list = element;
    return (0);
}

void my_show_list(struct s_list *list)
{
    struct s_list *tmp;

    tmp = list;
    while (tmp != NULL) {
        my_putstr(tmp->first_name);
        my_putstr(", ");
        my_putstr(tmp->last_name);
        my_putstr(", ");
        my_putstr(tmp->age);
        my_putchar('\n');
        tmp = tmp->next;
    }
}

int main()
{
    struct s_list *list;
    
    list = NULL;
    my_put_in_list(&list, "Sherlock", "Holmes", 30);
    my_put_in_list(&list, "John", "Watson", 32);
    my_show_list(list);
    return (0);
}
