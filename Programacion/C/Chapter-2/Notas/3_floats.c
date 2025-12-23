#include <stdio.h>

int main(void)
{
	float decimal;
	decimal = 0.1234567890123456789f;
	
	printf("\nLos float se declaran con la f al final, por ejemplo:\n");
	printf("float pi = 3.14f;\n");

	printf("\nTodos los float son redondeados y presentan problemas de redondeo a partir de las 8 o 9 cifras decimales.\n");

	printf("\nSi utilizamos el placeholder %%f se imprimirán 6 cifras decimales por defecto.\n");
	printf("Si utilizamos el placeholder %%.pf se imprimirán p cifras decimales.\n");
	
	printf("\nMiremos el siguiente ejemplo, tenemos un número de 19 cifras decimales, lo declaramos así:\n");
	printf("float decimal = 0.1234567890123456789f;\n");
	
	printf("\nVeremos ahora cómo se imprime el número según la cantidad de cifras decimales pedidas:\n");
	printf(" 0 cifras: %.0f\n", decimal);
	printf(" 3 cifras: %.3f\n", decimal);
	printf(" 4 cifras: %.4f\n", decimal);
	printf("16 cifras: %.16f\n", decimal);
	printf("40 cifras: %.40f\n\n", decimal);

	return 0;
}

