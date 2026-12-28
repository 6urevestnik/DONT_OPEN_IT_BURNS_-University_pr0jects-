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
			/* Ввод параметров кирпича от пользователя */
			printf("Введите высоту кирпича (a): ");
			scanf("%f", &a);
			
			printf("Введите ширину кирпича (b): ");
			scanf("%f", &b);

			printf("Введите длину кирпича (c): ");
			scanf("%f", &c);

			/* Ввод параметро отверстия от пользователя */
			printf("Введите высоту прямоугольного отверстия (p): ");
			scanf("%f", &p);

			printf("Введите ширину прямоугольного отверстия (s): ");
			scanf("%f", &s);

			/* Проверка допустимы-ли введёные параметры */
			if (a <= 0 || b <= 0 || c <= 0)
			{
				position = 0;
				printf("Грани кирпича не могут быть равны нулю\n");
				printf("Повторите ввод\n\n");
			}
			
			else if (p <= 0 || s <= 0)
			{
				position = 0;
				printf("Величины отверстия не могут быть равны нулю\n");
				printf("Повторите ввод\n\n");
			}
	
			else if (p == s)
			{
				printf("Величины отверстия не могут быть равны, отверстие прямоугольное\n");
				printf("Повторите ввод");
			}

			else if (a > 0 && b > 0 && c > 0 && p > 0 && s > 0)
			{
				position = 1;
			}

			if (a <= p && b <= s)
			{
				printf("Грань кирпича a-b пройдёт в отверстие\n\n");
			}
			else if (b <= p && a <= s)
			{
				printf("Грань кирпича b-a пройдёт в отверстие\n\n");
			}
			
			else if (a <= p && c <= s)
			{
				printf("Грань кирпича a-c пройдёт в отверстие\n\n");
			}
			else if (c <= p && a <= s)
			{
				printf("Грань кирпича c-a пройдёт в отверстие\n\n");
			}

			else if (b <= p && c <= s)
			{
				printf("Грань кирпича b-c пройдёт в отверстие\n\n");
			}
			else if (c <= p && b <= s)
			{
				printf("Грань кирпича c-b пройдёт в отверстие\n\n");
			}

			/* else
			{
				printf("Кирпич с высотой - %d, шириной - %d и длинной %d - не пройдёт в отверстие шириной - %d и длинной - %d\n", a, b, c, s, p);
			}
			*/

			printf("Повторить вычисления? Y/N\n");
			scanf(" %c", &will_repeat);
			printf("\n");

			if (will_repeat == 'Y')
			{
				position = 0;
			}
			else if (will_repeat == 'N')
			{
				position = 1;
			}


		}
		printf("\nHave a nice day!");
	}

	return 0;
}