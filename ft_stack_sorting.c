#include "push_swap.h"

static int	ft_get_position(t_stack *stack, int target_index)
{
	int	pos;

	pos = 0;
	while (stack)
	{
		if (stack->i == target_index)
			return (pos);
		stack = stack->next;
		pos++;
	}
	return (-1);
}

static void	ft_sort_three(t_stack **a)
{
	int	one;
	int	two;
	int	three;

	one = (*a)->i;
	two = (*a)->next->i;
	three = (*a)->next->next->i;
	if (ft_is_sorted(*a))
		return ;
	if (one > two && two < three && one < three)
		ft_sa(a);
	else if (one > two && two > three)
	{
		ft_sa(a);
		ft_rra(a);
	}
	else if (one > two && two < three && one > three)
		ft_ra(a);
	else if (one < two && two > three && one < three)
	{
		ft_sa(a);
		ft_ra(a);
	}
	else if (one < two && two > three && one > three)
		ft_rra(a);
}

static void	ft_sort_small(t_stack **a, t_stack **b)
{
	int	i;

	i = 0;
	while (ft_stack_size(*a) > 3)
	{
		while ((*a)->i != i)
		{
			if (ft_get_position(*a, i) <= ft_stack_size(*a) / 2)
				ft_ra(a);
			else
				ft_rra(a);
		}
		ft_pb(a, b);
		i++;
	}
	ft_sort_three(a);
	while (*b)
		ft_pa(a, b);
}

static void	ft_sort_radix(t_stack **a, t_stack **b)
{
	int	max_bits;
	int	size;
	int	bit;
	int	i;
	int	index;

	size = ft_stack_size(*a);
	max_bits = ft_get_max_bits(*a);
	bit = 0;
	while (bit < max_bits)
	{
		i = 0;
		while (i < size)
		{
			index = (*a)->i;
			if (((index >> bit) & 1) == 0)
				ft_pb(a, b);
			else
				ft_ra(a);
			i++;
		}
		while (*b)
			ft_pa(a, b);
		bit++;
	}
}

void	ft_stack_sorting(t_stack **a, t_stack **b)
{
	if (ft_stack_size(*a) == 2)
	{
		if (!ft_is_sorted(*a))
			ft_sa(a);
	}
	else if (ft_stack_size(*a) == 3)
		ft_sort_three(a);
	else if (ft_stack_size(*a) > 3 && ft_stack_size(*a) <= 5)
		ft_sort_small(a, b);
	else
		ft_sort_radix(a, b);
}
