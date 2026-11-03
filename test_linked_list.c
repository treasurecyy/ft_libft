#include "libft.h"
#include <stdlib.h>
#include <stdio.h>

void to_lowercase(void *c);
void *to_uppercase(void *c);
void print_list(t_list *temp);
int main(void)
{
    t_list *lst;

    t_list *node0;
    t_list *node1;
    t_list *node2;
    t_list *node3;

    node1 = ft_lstnew(ft_strdup("A"));
    lst = node1;

    node0 = ft_lstnew(ft_strdup("Z"));
    ft_lstadd_front(&lst, node0);

    node2 = ft_lstnew(ft_strdup("B"));

    ft_lstadd_back(&lst, node2);

    node3 = ft_lstnew(ft_strdup("C"));

    ft_lstadd_back(&lst, node3);

    int size;
    size = ft_lstsize(lst);
    printf("list size: %d\n", size);

    t_list *temp = lst;
    printf("original value:\n");
    print_list(temp);

    ft_lstiter(lst, to_lowercase);
    temp = lst;
    printf("after lstiter:\n");
    print_list(temp);

    printf("after lstmap:\n");
    print_list(ft_lstmap(lst, to_uppercase, free));

    printf("delate one node:\n");
    temp = node2;
    node1->next = node2->next;
    ft_lstdelone(temp, free);
    print_list(lst);

    printf("print the last node: %s\n", (char *)ft_lstlast(lst)->content);

    ft_lstclear(&lst, free);
}

void to_lowercase(void *c)
{
    if (*(char *)c >= 'A' && *(char *)c <= 'Z')
        *(char *)c += 32;
}
void *to_uppercase(void *c)
{
    if (*(char *)c >= 'a' && *(char *)c <= 'z')
        *(char *)c -= 32;
    return (c);
}
void print_list(t_list *temp)
{
    while (temp)
    {
        ft_putendl_fd((char *)temp->content, 1);
        temp = temp->next;
    }
}