#include <stdio.h>
#include <stdlib.h>
#define _USE_MATH_DEFINES
#include <math.h>
#include <locale.h>
#include <string.h>
#define N 200


int main() // вариант 7 (9%33+1)
{
	system("chcp 1251"); // меняет кодовую страницу (начинает работать нормально ввод символов)
	system("cls");
	setlocale(LC_ALL, "RUS");

	puts("Напишите предложение, а программа сложит все цифры в строке:");

	char arr_user[N];

	fgets(arr_user, N, stdin);
	int sum = 0;
	for (int i = 0; i<=strlen(arr_user); i++)
	{
		if (isdigit(arr_user[i]))
		{
			switch (arr_user[i])
			{
			case '0': sum += 0; break;
			case '1': sum += 1; break;
			case '2': sum += 2; break;
			case '3': sum += 3; break;
			case '4': sum += 4; break;
			case '5': sum += 5; break;
			case '6': sum += 6; break;
			case '7': sum += 7; break;
			case '8': sum += 8; break;
			case '9': sum += 9; break;
			
				default:
				break;
			}
		}
	}
	printf("%d", sum);
	return 0;
}