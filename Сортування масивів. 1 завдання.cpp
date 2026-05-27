#include <iostream>

#include <windows.h>

using namespace std;

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	const int SIZE = 5;
	int arr[SIZE];

	cout << "Введіть 5 елементів масиву:\n";

	for (int i = 0; i < SIZE; i++) 
	{
		cin >> arr[i];
	}

	for (int i = 0; i < SIZE - 1; i++) 
	{
		bool swapped = false;

		for (int j = 0; j < SIZE - 1 - i; j++)
		{
			if (arr[j] < arr [j +1])
			{
		 
			swap (arr[j], arr[j + 1]);
			swapped = true;
		}
	}

	if (!swapped) 
	{
		break;
	}
}

cout << "Відсортований масив: ";

for (int i = 0; i < SIZE; i++) 
{
	cout << arr[i] << " ";
}

return 0;

}
