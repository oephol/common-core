#include "./../../push_swap.h"

int ft_strcmp(char *str1, char *str2)
{
    int  i;

    i = 0;
    while (str1[i] && str1[i] == str2[i])
        i++;
    return ((unsigned char)str1[i] - (unsigned char)str2[i]);
}

int	ft_is_duplicate(t_stack *a, int n)
{
	t_node	*node;

	node = a->head;
	while (node)
	{
		if (n == node->val)
			return (1);
		node = node->next;
	}
	return (0);
}

long ft_atoi(char *str)
{
    long nbr;
    long sign;

    sign = 1;
    nbr = 0;
	if (!*str)
		return (LONG_MAX);
    if (*str == '-' || *str == '+')
    {
        if (*str == '-')
            sign = -1;
        str++;
    }
    while (*str)
    {
        if (nbr > INT_MAX || nbr < INT_MIN \
            || *str < '0' || *str > '9')
            return (LONG_MAX);
        nbr = nbr * 10 + (*str - '0');
        str++;
    }
    return (nbr * sign);
}

int ft_flags_checker(char *s, t_mode *mode)
{
    if (mode->bench == 0 && !ft_strcmp(s, "--bench"))
        mode->bench = 1;
    else if (mode->strategy == 0)
	{
		if (!ft_strcmp(s, "--simple"))
			mode->strategy = SIMPLE;
		else if (!ft_strcmp(s, "--medium"))
			mode->strategy = MEDIUM;
		else if (!ft_strcmp(s, "--complex"))
			mode->strategy = COMPLEX;
		else if (!ft_strcmp(s, "--adaptive"))
			mode->strategy = ADAPTIVE;
		else
			return (ERROR);
	}
    else
        return (ERROR);
    return (SUCCESS);
}

int ft_parse_args(t_stack *a, t_mode *mode, char *av[], int ac)
{
    int     i;
    long    n;

    i = 1;
    while (i < 3)
    {
        if (av[i][0] == '-' && av[i][1] == '-')
        {
            if (ft_flags_checker(av[i++], mode) == ERROR)
                return (ERROR);
        }
        else
            break;
    }
	if (mode->strategy == 0)
		mode->strategy = ADAPTIVE;
	if (i == ac)
		return (ERROR);
    while (i < ac)
    {
        n = ft_atoi(av[i++]);
        if (n == LONG_MAX || ft_is_duplicate(a, n))
            return (ERROR);
        ft_push_bottom(a, ft_new_node(n));
    }
    return (SUCCESS);
}
