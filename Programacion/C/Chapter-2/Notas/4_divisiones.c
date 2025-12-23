#include <stdio.h>

int main(void) {
	
	int numInt, denInt, resInt;

	numInt = 5;
	denInt = 3;

	float numFlo, denFlo, resFlo;

	numFlo = 5.0f;
	denFlo = 3.0f;


	printf("\nTomemos la división 5/3 = 1,66... y exploremos las distintas formas de calcularlo:\n");
	
	printf("\nInt/Int = Int\n");
	resInt = numInt / denInt;
	printf(" %d / %d  = %d\n ", numInt, denInt, resInt);

	printf("\nInt/Int = Flo\n");
        resFlo = numInt / denInt;
        printf(" %d / %d  = %.4f\n ", numInt, denInt, resFlo);
	
	printf("\nInt/Flo = Int\n");
        resInt = numInt / denFlo;
        printf(" %d /%.1f = %d\n ", numInt, denFlo, resInt);

	printf("\nInt/Flo = Flo\n");
        resFlo = numInt / denFlo;
        printf(" %d /%.1f = %.4f\n ", numInt, denFlo, resFlo);

	printf("\nFlo/Int = Int\n");
        resInt = numFlo / denInt;
        printf("%.1f/ %d  = %d\n ", numFlo, denInt, resInt);

	printf("\nFlo/Int = Flo\n");
        resFlo = numFlo / denInt;
        printf("%.1f/ %d  = %.4f\n ", numFlo, denInt, resFlo);

	printf("\nFlo/Flo = Int\n");
        resInt = numFlo	/ denFlo;
        printf("%.1f/%.1f = %d\n ", numFlo, denFlo, resInt);

	printf("\nFlo/Flo = Flo\n");
        resFlo = numFlo / denFlo;
        printf("%.1f/%.1f = %.4f\n\n ", numFlo, denFlo, resFlo);

	return 0;
}
