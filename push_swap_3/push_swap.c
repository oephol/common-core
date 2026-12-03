#include "push_swap.h"

static  void    ft_execute_strategy(t_mode mode, t_pack *pack, float disorder)
{
	if (ft_is_sorted(&pack->a))
		return ;
	if (pack->a.size <= 3)
		ft_sort_three(pack);
    else if (mode.strategy == SIMPLE)
        ft_insertion_sort(pack);
    else if (mode.strategy == MEDIUM)
        ft_chunk_sort(pack);
    else if (mode.strategy == COMPLEX)
        ft_radix_sort(pack);
    else
    {
		if (disorder < 0.2)
			ft_insertion_sort(pack);
		else if (disorder >= 0.2 && disorder < 0.5)
			ft_chunk_sort(pack);
		else
			ft_radix_sort(pack);
	}
}

int    ft_error_msg(t_pack *pack)
{
    write(2, "Error\n", 6);
    ft_free_all(pack);
    return (0);
}

int main(int ac, char *av[])
{
    t_pack	pack;
    t_mode	mode;
	float	disorder;

    pack = (t_pack){0};
    mode = (t_mode){0};
    if (ac <= 1)
        return (0);
    if (ft_parse_args(&(pack.a), &mode, av, ac) == ERROR)
        return (ft_error_msg(&pack));
    ft_set_indexes(&(pack.a));
    disorder = ft_get_disorder(&pack.a);
	ft_execute_strategy(mode, &pack, disorder);
    ft_print_ops(&pack.ops);
	ft_print_bench(&pack.ops, mode.strategy, disorder);
	return	(0);
}