#include <stdio.h>
#include <math.h>

int main()
{
	int x = 100;
	printf("Witaj piękny świecie!\n");
	printf("Wartość liczby: %04d\n", x);
	double pole_kola = x*x*M_PI;
	int pole_kwadratu = x*x;
	printf("pole koła: %.3f", pole_kola);
	printf("pole kwadratu: %d\n", pole_kwadratu);

	return 1;
}
