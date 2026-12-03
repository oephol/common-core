#include "checker_bonus.h"

int	main(int argc, char *argv[])
{
	t_node	*a;
	t_node	*b;

	if (argc < 2)
		return (0);
	a = NULL;
	b = NULL;
	if (ft_parse_input(&a, &b, argc, argv) == ERROR)
		ft_error(&a, &b);
	if (ft_is_sorted(a) && !b)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	ft_free_all(&a, &b);
	return (0);
}