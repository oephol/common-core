#include "./../../push_swap.h"

int	ft_get_root(int	n)
{
	int	i;

	i = 0;
	while (i * i < n)
		i++;
	return (i);
}

void	ft_devide_chunks(t_push_swap *ps, int n)
{
	int	i;

	i =  ps->a.size;
	while (i)
	{
		if (ps->a.head->index < n)
			ft_op_pb(ps);
		else
			ft_op_ra(ps);
		i--;
	}
}
void	ft_insert(t_push_swap *ps)
{
	int	i;

	i = 0;
	while (i++ < ps->a.size && ps->a.head->index < ps->b.head->index)
		ft_op_ra(ps);
	ft_op_pa(ps);
}

void	ft_chunk_sort(t_push_swap *ps)
{
	int	root;
	int	i;

	root = ft_get_root(ps->a.size);
	i = 1;
	while (ps->a.size)
	{
		ft_devide_chunks(ps, i++ * root);
		printf("a: ");
		ft_print_list(&ps->a);
		printf("b: ");
		ft_print_list(&ps->b);
	}
	ft_op_pa(ps);
	printf("inserting\n");
	while (ps->b.size)
	{
		ft_insert(ps);
		printf("a: ");
		ft_print_list(&ps->a);
		printf("b: ");
		ft_print_list(&ps->b);
	}
	while (ps->a.head->index)
		ft_op_ra(ps);
}