#include "push_swap.h"

int	ft_duplicate_check(t_stack *stack)
{
	t_stack	*checker;

	if (!stack)
		return (0);
	while (stack->next)
	{
		checker = stack->next;
		while (checker)
		{
			if (stack->nbr == checker->nbr)
				return (1);
			checker = checker->next;
		}
		stack = stack->next;
	}
	return (0);
}
