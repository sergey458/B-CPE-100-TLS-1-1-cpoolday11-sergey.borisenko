/*
** EPITECH PROJECT, 2021
** LIST.H
** File description:
** Comme dans la vidéo E-learning
*/
#ifndef LIST_H_
    #define LIST_H_

struct s_list
{
    char *first_name;
    char *last_name;
    int age;
    struct s_list *next;
};

int my_put_in_list(struct s_list **list, char *first_name, char *last_name, int age);
void my_show_list(struct s_list *list);

#endif
