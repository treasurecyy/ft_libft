#include "libft.h"
#include <stdio.h>
#include <stdlib.h>
int main(void)
{
    printf("%d\n", ft_atoi("-+134jkf"));
    printf("%d\n", atoi("-+134jkf"));

    printf(ft_calloc(1, 3));
    printf(calloc(1, 3));
}