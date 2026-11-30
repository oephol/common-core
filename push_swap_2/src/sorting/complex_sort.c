#include "./../../push_swap.h"

static int	ft_get_max_bits(int n)
{
	int	i;

	i = 0;
	while (n != 0)
	{
		n = n / 2;
		i++;
	}
	return (i);
}

static int	ft_get_bit(int n, int pos)
{
	unsigned int	u = (unsigned int)n;

	while (pos-- > 0)
		u = u / 2;
	return (u % 2);
}

void ft_radix_sort(t_push_swap *ps)
{
	int	n;
	int i;
	int j;

	n = ft_get_max_bits(ps->a.size);
	i = 0;
	while (i < n)
	{
		j = ps->a.size;
		while (j > 0)
		{
			if (ft_get_bit(ps->a.head->index, i))
				ft_op_ra(ps);
			else
				ft_op_pb(ps);
			j--;
		}
		while (ps->b.size != 0)
			ft_op_pa(ps);
		i++;
	}
}
