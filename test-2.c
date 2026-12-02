#include <stdio.h>

int main()
{
	int	i;
	
	i = 0;
	while (i * i < 500)
		i++;
	printf("%d\n", i);
	printf("%d\n", i* i);
}