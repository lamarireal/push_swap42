#include "push_swap.h"

t_stack	*ft_create_node(long nbr)
{
	t_stack	*new_node;

	new_node = malloc(sizeof(t_stack));
	if (!new_node)
		return (NULL);
	new_node->nbr = nbr;
	new_node->i = 0;
	new_node->next = NULL;
	new_node->prev = NULL;
	return (new_node);
}
