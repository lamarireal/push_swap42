#include "push_swap.h"

static void	ft_reverse_rotate(t_stack **stack)
{
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	last = *stack;
	while (last->next)
		last = last->next;
	if (last->prev)
		last->prev->next = NULL;
	last->next = *stack;
	last->prev = NULL;
	(*stack)->prev = last;
	*stack = last;
}

void	ft_rra(t_stack **a)
{
	ft_reverse_rotate(a);
	ft_putstr("rra\n");
}

void	ft_rrb(t_stack **b)
{
	ft_reverse_rotate(b);
	ft_putstr("rrb\n");
}

void	ft_rrr(t_stack **a, t_stack **b)
{
	ft_reverse_rotate(a);
	ft_reverse_rotate(b);
	ft_putstr("rrr\n");
}
