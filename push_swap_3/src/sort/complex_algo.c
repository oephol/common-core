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
	while (pos-- > 0)
		n = n / 2;
	return (n % 2);
}

void ft_radix_sort(t_pack *pack)
{
	int	n;
	int i;
	int j;

	n = ft_get_max_bits(pack->a.size);
	i = 0;
	while (i < n)
	{
		j = pack->a.size;
		while (j > 0)
		{
			if (ft_get_bit(pack->a.head->index, i))
				ft_op_ra(pack);
			else
				ft_op_pb(pack);
			j--;
		}
		while (pack->b.size != 0)
			ft_op_pa(pack);
		i++;
	}
}