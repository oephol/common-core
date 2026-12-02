#include "checker_bonus.h"

char	*ft_read_input(void)
{
	int		i;
	char	*line;
	int		flag;

	i = 0;
	line = malloc(10);
	while(i < 9)
	{	
		flag = read(0, line + i, 1);
		if (flag != 1)
		{
			free (line);
			return (NULL);
		}
		if (line[i] == '\n')
			break ;
		i++;
	}
	line[i] = '\0';
	return (line);
}

void	ft_free_all(t_stack *a, t_stack *b)
{
	ft_clear_stack(a);
	ft_clear_stack(b);
}

void	ft_error(t_stack *a, t_stack *b)
{
	ft_free_all(a, b);
	write(2, "Error\n", 6);
	exit(EXIT_FAILURE);
}

void	ft_exit_error(t_stack *a, t_stack *b)
{
	ft_free_all(a, b);
	exit(EXIT_FAILURE);
}

int	ft_is_sorted(t_stack *a)
{
	t_node	*node;

	node = a->head;
	while (node && node->next)
	{
		if (node->val > node->next->val)
			return (0);
		node = node->next;
	}
	return (1);
}
