#include "./../../push_swap.h"

int	ft_get_root(int	n)
{
	int	i;

	i = 0;
	while (i * i < n)
		i++;
	return (i);
}

void	ft_devide_chunks(t_pack *pack, int n, int size)
{
	int	i;

	i =  pack->a.size;
	while (i)
	{
		if (pack->a.head->index < n \
			&& pack->a.head->index != 0 \
			&& pack->a.head->index != size - 1)
			ft_op_pb(pack);
		else
			ft_op_ra(pack);
		i--;
	}
}
//void	ft_insert(t_pack *pack)
//{
//	int	i;

//	i = 0;
//	while (i++ < pack->a.size 
//		&& (pack->a.head->index < pack->b.head->index 
//		|| pack->b.head->index < pack->a.head->prev->index))
//		ft_op_ra(pack);
//	ft_op_pa(pack);
//}

void	ft_chunk_sort(t_pack *pack)
{
	int	root;
	int	size;
	int	i;

	root = ft_get_root(pack->a.size);
	i = 1;
	size = pack->a.size;
	while (pack->a.size > 2)
		ft_devide_chunks(pack, i++ * root, size);
	size -= 2;
	while (pack->b.size)
	{
		ft_max_to_top(pack, size--);
		ft_op_pa(pack);
	}
	while (pack->a.head->index)
		ft_op_rra(pack);
}