#include "./../../push_swap.h"

void	ft_set_indexes(t_stack *stack)
{
	t_node	*node;
	t_node	*temp;
	int		index;

	node = stack->head;
	while (node)
	{
		index = 0;
		temp = stack->head;
		while (temp)
		{
			if (temp->val < node->val)
				index++;
			temp = temp->next;
		}
		node->index = index;
		node = node->next;
	}
}
