#include "push_swap.h"

int	ft_get_max_bits(t_stack *a)
{
	int		max;
	int		bits;
	t_stack	*tmp;

	max = 0;
	bits = 0;
	tmp = a;
	while (tmp)
	{
		if (tmp->i > max)
			max = tmp->i;
		tmp = tmp->next;
	}
	while ((max >> bits) != 0)
		bits++;
	return (bits);
}
