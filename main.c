#include "push_swap.h"

static void	ft_assign_index(t_stack *stack)
{
	t_stack	*current;
	t_stack	*temp;
	int		index;

	current = stack;
	while (current)
	{
		index = 0;
		temp = stack;
		while (temp)
		{
			if (temp->nbr < current->nbr)
				index++;
			temp = temp->next;
		}
		current->i = index;
		current = current->next;
	}
}

static void	ft_validate_string(char **temp)
{
	int	i;

	i = 0;
	while (temp[i])
	{
		if (!ft_is_valid_str(temp[i]))
		{
			free_parts(temp);
			ft_error();
		}
		i++;
	}
}

static t_stack	*ft_is_string(char **av, t_stack **a)
{
	char	**temp;
	long	nbr;
	int		i;

	temp = ft_split(av[1], ' ');
	if (!temp || !temp[0])
	{
		free_parts(temp);
		return (NULL);
	}
	i = 0;
	ft_validate_string(temp);
	while (temp[i])
	{
		nbr = ft_atoi(temp[i]);
		ft_add_back(a, ft_create_node(nbr));
		i++;
	}
	free_parts(temp);
	return (*a);
}

static void	ft_initialize(int ar, char **av, t_stack **a)
{
	int		i;
	long	nb;
	t_stack	*new_node;

	i = 1;
	if (ar == 2)
		ft_is_string(av, a);
	else
	{
		while (i < ar)
		{
			nb = ft_atoi(av[i]);
			new_node = ft_create_node(nb);
			ft_add_back(a, new_node);
			i++;
		}
	}
}

int	main(int ar, char **av)
{
	t_stack	*a;
	t_stack	*b;

	a = NULL;
	b = NULL;
	if (ar < 2)
		return (0);
	else
		ft_initialize(ar, av, &a);
	if (!a)
		ft_error();
	if (ft_duplicate_check(a))
	{
		ft_stack_clear(&a);
		ft_error();
	}
	ft_assign_index(a);
	if (!ft_is_sorted(a))
		ft_stack_sorting(&a, &b);
	ft_stack_clear(&a);
	return (0);
}
