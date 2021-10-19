/*
** EPITECH PROJECT, 2021
** LINKED_LIST
** File description:
** Structure of linked lists.
*/
#ifndef MYLIST_H_
    #define MYLIST_H_

typedef struct linked_list
{
    void *data;
    struct linked_list *next;
} linked_list_t;

#endif
