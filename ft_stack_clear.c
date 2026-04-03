#include "push_swap.h"

void	ft_stack_clear(t_stack **stack)
{
	t_stack	*current;
	t_stack	*next;

	if (!stack || !*stack)
		return ;
	current = *stack;
	while (current->next)
	{
		next = current->next;
		free(current);
		current = next;
	}
	free(current);
	*stack = NULL;
}
