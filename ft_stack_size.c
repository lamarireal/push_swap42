#include "push_swap.h"

int	ft_stack_size(t_stack *stack)
{
	int		count;

	if (!stack)
		return (0);
	count = 1;
	while (stack->next)
	{
		count++;
		stack = stack->next;
	}
	return (count);
}
