#include "push_swap.h"

static void	ft_rotate(t_stack **stack)
{
	t_stack	*first;
	t_stack	*current;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	current = *stack;
	while (current->next)
		current = current->next;
	*stack = first->next;
	(*stack)->prev = NULL;
	current->next = first;
	first->prev = current;
	first->next = NULL;
}

void	ft_ra(t_stack **a)
{
	ft_rotate(a);
	ft_putstr("ra\n");
}

void	ft_rb(t_stack **b)
{
	ft_rotate(b);
	ft_putstr("rb\n");
}

void	ft_rr(t_stack **a, t_stack **b)
{
	ft_rotate(a);
	ft_rotate(b);
	ft_putstr("rr\n");
}
