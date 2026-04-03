#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <stddef.h>
# include <limits.h> 
# include <stdio.h>

typedef struct s_stack
{
	long			nbr;
	long			i;
	struct s_stack	*next;
	struct s_stack	*prev;
}	t_stack;

void	ft_error(void);
long	ft_atoi(const char *nptr);
int		ft_isdigit(int c);
t_stack	*ft_create_node(long nbr);
void	ft_add_back(t_stack **a, t_stack *new_node);
int		ft_putstr(char *s);
size_t	ft_strlen(const char *s);
int		ft_duplicate_check(t_stack *stack);
void	ft_stack_clear(t_stack **stack);
int		ft_stack_size(t_stack *stack);
int		ft_is_sorted(t_stack *stack);
char	**ft_split(char const *s, char c);
void	*ft_memcpy(void *dest, const void *src, size_t n);
void	free_parts(char **arr);
int		ft_is_valid_str(const char *s);
void	ft_stack_sorting(t_stack **a, t_stack **b);
int		ft_get_max_bits(t_stack *a);
void	ft_sa(t_stack **a);
void	ft_sb(t_stack **b);
void	ft_ss(t_stack **a, t_stack **b);
void	ft_pa(t_stack **a, t_stack **b);
void	ft_pb(t_stack **a, t_stack **b);
void	ft_ra(t_stack **a);
void	ft_rb(t_stack **b);
void	ft_rr(t_stack **a, t_stack **b);
void	ft_rra(t_stack **a);
void	ft_rrb(t_stack **b);
void	ft_rrr(t_stack **a, t_stack **b);

#endif
