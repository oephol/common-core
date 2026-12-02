#include "./../../push_swap.h"

/// @brief /oussama insertion with ~30Kop for 500

int	ft_get_position(t_stack *stack, int min_index)
{
	int		pos;
	t_node	*temp;

	pos = 1;
	temp = stack->head;
	while (temp->index != min_index && pos < stack->size)
	{
		pos++;
		temp = temp->next;
	}
	return (pos);
}

void	ft_max_to_top(t_pack *pack, int max)
{
	int		pos;

	pos = ft_get_position(&pack->b, max);
	if (pos > pack->b.size / 2)
	{
		while (pack->b.head->index != max)
			ft_op_rrb(pack);
	}
	else
	{
		while(pack->b.head->index != max)
			ft_op_rb(pack);
	}
}

//void	ft_cheapest(t_pack *pack)
//{
//	t_node	*node;

//	node = node
//}

void	ft_insertion_sort(t_pack *pack)
{
	int	size;

	size = pack->a.size;
	while (pack->a.size > 2)
	{
		if (pack->a.head->index == 0 || pack->a.head->index == size - 1)
			ft_op_ra(pack);
		else
			ft_op_pb(pack);
	}
	if (pack->a.head->index == 0)
		ft_op_ra(pack);
	size -= 2;
	while (pack->b.size)
	{
		ft_max_to_top(pack, size--);
		ft_op_pa(pack);
	}
	ft_op_rra(pack);
}