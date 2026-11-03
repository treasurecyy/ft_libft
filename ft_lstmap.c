#include <stdlib.h>
#include "libft.h"

t_list *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
    t_list *new_list;
    t_list *new_node;
    t_list *current;
    void *content;

    if (!lst || !f || !del)
        return (NULL);
    content = f(lst->content);
    new_node = ft_lstnew(content);
    if (!new_node)
    {
        del(content);
        return (NULL);
    }
    new_list = new_node;
    current = new_list;
    lst = lst->next;
    while (lst)
    {
        content = f(lst->content);
        new_node = ft_lstnew(content);
        if (!new_node)
        {
            del(content);
            ft_lstclear(&new_list, del);
            return (NULL);
        }
        current->next = new_node;
        lst = lst->next;
        current = current->next;
    }
    return (new_list);
}
