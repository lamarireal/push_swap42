#include "push_swap.h"

int	ft_is_valid_str(const char *s)
{
	int	i;

	i = 0;
	if (s[i] == '-' || s[i] == '+')
		i++;
	if (!s[i])
		return (0);
	while (s[i])
	{
		if (!ft_isdigit(s[i]))
			return (0);
		i++;
	}
	return (1);
}

long	ft_atoi(const char *nptr)
{
	long	i;
	long	result;
	long	sign;

	i = 0;
	sign = 1;
	result = 0;
	if (!ft_is_valid_str(nptr))
		ft_error();
	while (nptr[i] && (nptr[i] == 32 || (9 <= nptr[i] && nptr[i] <= 13)))
		i++;
	if (nptr[i] && (nptr[i] == '-' || nptr[i] == '+'))
	{
		if (nptr[i] == '-')
			sign = sign * -1;
		i++;
	}
	while (ft_isdigit(nptr[i]))
	{
		result = result * 10 + (nptr[i++] - '0');
		if ((sign == 1 && result > INT_MAX)
			|| (sign == -1 && result > 2147483648L))
			ft_error();
	}
	return (sign * result);
}
