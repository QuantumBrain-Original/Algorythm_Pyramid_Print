#include <iostream>
#include <Windows.h>

void print_pyramid(const int* arr, const int size)
{
	std::cout << "Исходный массив: ";

	for (int i = 0; i < size; i++)
		std::cout << arr[i] << " ";

	std::cout << std::endl;

	int lvl = 0, tmp = 0;

	std::cout << "Пирамида:" << std::endl;
	std::cout << lvl << " root " << arr[0] << std::endl;

	for (int i = 1; i < size; i++)
	{
//		lvl = (i % 2 == 1) ? i / 2 + 1 : i / 2;
		lvl = 0, tmp = i;

		while (tmp > 0)
		{
			tmp = (tmp - 1) / 2;
			lvl++;
		}

		std::cout << lvl << ((i % 2 == 1) ? " left(" : " right(") << arr[(i - 1) / 2] << ")" << arr[i] << std::endl;
	}

	std::cout << std::endl;
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	setlocale(LC_ALL, "Russian");

	int arr1[]{ 1, 3, 6, 5, 9, 8 };
	int arr2[]{ 94, 67, 18, 44, 55, 12, 6, 42 };
	int arr3[]{ 16, 11, 9, 10, 5, 6, 8, 1, 2, 4 };

	print_pyramid(arr1, sizeof(arr1) / sizeof(int));
	print_pyramid(arr2, sizeof(arr2) / sizeof(int));
	print_pyramid(arr3, sizeof(arr3) / sizeof(int));

}
