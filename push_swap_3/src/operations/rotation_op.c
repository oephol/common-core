#include "./../../push_swap.h"

void	ft_op_ra(t_pack *pack)
{
	if (ft_append_ops(&pack->ops, RA) == MALLOC_ERROR)
		ft_exit_error(pack);
	ft_rotate(&pack->a);
}

void	ft_op_rb(t_pack *pack)
{
	if (ft_append_ops(&pack->ops, RB) == MALLOC_ERROR)
		ft_exit_error(pack);
	ft_rotate(&pack->b);
}

void	ft_op_rr(t_pack *pack)
{
	if (ft_append_ops(&pack->ops, RR) == MALLOC_ERROR)
		ft_exit_error(pack);
	ft_rotate(&pack->a);
	ft_rotate(&pack->b);
}

