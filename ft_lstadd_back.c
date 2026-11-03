#include <stdlib.h>
#include "libft.h"
t_list *ft_lstlast(t_list *lst);

void ft_lstadd_back(t_list **lst, t_list *new)
{
    if (!lst || !new)
        return;
    if (*lst == NULL)
        *lst = new;
    else
        (ft_lstlast(*lst))->next = new;
    new->next = NULL;
}