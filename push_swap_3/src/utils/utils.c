#include "./../../push_swap.h"

float	ft_get_disorder(t_stack *stack)
{
	int	mistakes;
	int	pairs;
	t_node	*temp1;
	t_node	*temp2;

	temp1 = stack->head;
	pairs = 0;
	mistakes = 0;
	while (temp1->next)
	{
		temp2 = temp1->next;
		pairs++;
		while (temp2)
		{
			if (temp1->val > temp2->val)
				mistakes++;
			temp2 = temp2->next;
		}
		temp1 = temp1->next;
	}
	return ((float)pairs / mistakes);
}

void	ft_free_all(t_pack *pack)
{
	ft_clear_stack(&pack->a);
	ft_clear_stack(&pack->b);
	ft_clear_ops(&pack->ops);
}

void	ft_exit_error(t_pack *pack)
{
	ft_free_all(pack);
	exit(EXIT_FAILURE);
}
