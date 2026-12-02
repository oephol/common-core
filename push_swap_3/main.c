#include "push_swap.c"

int main(void)
{
	t_op_track	op;

	op.head = NULL;
	ft_append_ops(&op, SA);
	ft_append_ops(&op, SB);
	ft_append_ops(&op, SA);
	ft_append_ops(&op, SA);
	ft_append_ops(&op, RA);
	ft_append_ops(&op, RA);
	ft_append_ops(&op, RRA);
	ft_append_ops(&op, SA);
	ft_append_ops(&op, RA);
	ft_append_ops(&op, SS);
	ft_print_bench(&op, ADAPTIVE, 0.4678);
}