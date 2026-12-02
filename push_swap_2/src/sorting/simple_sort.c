#include "./../../push_swap.h"

void	ft_sort_top_three(t_push_swap *ps)
{
	if (ft_is_sorted(&ps->a))
		return ;
	if (ps->a.size == 2)
	{
		if (ps->a.head->value > ps->a.head->next->value)
			ft_op_ra(ps);
		return;
	}
	if (ps->a.head->value > ps->a.head->next->value)
		ft_op_sa(ps);
	ft_op_ra(ps);
	if (ps->a.head->value > ps->a.head->next->value)
		ft_op_sa(ps);
	ft_op_rra(ps);
	if (ps->a.head->value > ps->a.head->next->value)
		ft_op_sa(ps);
}

void	ft_min_to_top(t_push_swap *ps, int min)
{
	int		pos;

	pos = ft_get_position(&ps->b, min);
	if (pos > ps->b.size / 2)
	{
		while (ps->b.head->index != min)
			ft_op_rrb(ps);
	}
	else
	{
		while(ps->b.head->index != min)
			ft_op_rb(ps);
	}
}

void	ft_sort_turk(t_push_swap *ps)
{
	int	size;
	int	i;

	if (ps->a.size < 2)
		return ;
	size = ps->a.size;
	while (ps->a.size > 3)
	{
		if (ps->a.head->index == 0 || ps->a.head->index == size - 1)
			ft_op_ra(ps);
		ft_op_pb(ps);
	}
	ft_sort_top_three(ps);
	//ft_sort_three(ps);
	i = 1;
	while (ps->b.size)
	{
		ft_min_to_top(ps, i++);
		while (ps->a.head->value < ps->b.head->value)
			ft_op_ra(ps);
		ft_op_pa(ps);
	}
	while (ps->a.head->index != 0)
		ft_op_ra(ps);
}
//////////////////////////////////////////////////////////

void	ft_insertion(t_push_swap *ps)
{
	int	size;

	size = ps->a.size;
	while (ps->a.size > 2)
	{
		if (ps->a.head->index != 0 && ps->a.head->index != size - 1)
			ft_op_pb(ps);
		else
			ft_op_ra(ps);
	}
}

void	ft_max_to_top(t_push_swap *ps, int max)
{
	int		pos;

	pos = ft_get_position(&ps->b, max);
	if (pos > ps->b.size / 2)
	{
		while (ps->b.head->index != max)
			ft_op_rrb(ps);
	}
	else
	{
		while(ps->b.head->index != max)
			ft_op_rb(ps);
	}
}


void	ft_insertion_sort(t_push_swap *ps)
{
	int	size;

	size = ps->a.size;
	while (ps->a.size > 2)
	{
		if (ps->a.head->index == 0 || ps->a.head->index == size - 1)
			ft_op_ra(ps);
		else
			ft_op_pb(ps);
	}
	if (ps->a.head->index == 0)
		ft_op_ra(ps);
	size -= 2;
	while (ps->b.size)
	{
		ft_max_to_top(ps, size--);
		ft_op_pa(ps);
	}
	ft_op_rra(ps);
}

	int	ft_set_cost(t_stack *a, t_stack *b)
	{
		int	*pos;
	
		pos = malloc(sizeof(int) * a->size);
		pos = malloc(sizeof(int) * a->size);
	}