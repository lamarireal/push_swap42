#include "push_swap.h"

void	ft_add_back(t_stack **a, t_stack *new_node)
{
	t_stack	*last;

	if (!a || !new_node)
		return ;
	if (!*a)
	{
		*a = new_node;
		return ;
	}
	last = *a;
	while (last->next)
		last = last->next;
	last->next = new_node;
	new_node->prev = last;
}
