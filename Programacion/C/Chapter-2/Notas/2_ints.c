#include <stdio.h>

int main(void)
{
	int max_int;
	max_int = 2147483647;

	int min_int;
	min_int = max_int + 1;

	printf("\nEl máximo entero de C es: %d\n", max_int);
	printf("El mínimo entero de C es: %d\n", min_int);

	printf("\nSi al máximo entero le sumamos 1, se rebalsa y obtenemos el mínimo.\n");
	printf("Si al mínimo entero le restamos 1, se rebalsa y obtenemos el máximo.\n\n");

	return 0;
}
