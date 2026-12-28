#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>

int main(void)
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	printf("Лабораторная N№2.1. Задача N№18:\n");
	printf("Даны положительные a, b, c - размеры кирпича и положительные P, S - размеры прямоугольного отверстия.\n");
	printf("Определить, пройдёт-ли кирпич в данное отверстие, если стороны отверстия параллельны граням кирпича.\n\n");

	char will_repeat = 'Y';
	int position = 0;
	int a, b, c, p, s;

	while (will_repeat == 'Y')
	{
		while (position == 0)
		{
			printf("Введите высоту кирпича (a): ");
			scanf("%f", &a);
			
			printf("Введите ширину кирпича (b): ");
			scanf("%f", &b);

			printf("Введите длину кирпича (c): ");
			scanf("%f", &c);

			printf("Введите высоту прямоугольного отверстия (p): ");
			scanf("%f", &p);

			printf("Введите ширину прямоугольного отверстия (s): ");
			scanf("%f", &s);
		}
	}

	return 0;
}