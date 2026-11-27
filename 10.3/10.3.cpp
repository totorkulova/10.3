// 10.3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;

// Функция бинарного поиска
void binarySearch(const int arr[], int size, int key,
    int& index, bool& found)
{
    int left = 0;
    int right = size - 1;

    found = false;
    index = -1;

    while (left <= right)
    {
        int mid = left + (right - left) / 2;

        if (arr[mid] == key)
        {
            index = mid;
            found = true;
            return;
        }
        else if (arr[mid] < key)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }
}

int main()
{
    setlocale(LC_ALL, "Russian");
    const int SIZE = 10;

    int arr[SIZE] = { 2, 5, 8, 12, 16, 23, 38, 45, 56, 72 };

    int key;
    int index;
    bool found;

    cout << "Исходный массив: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    cout << "Введите искомое число: ";
    cin >> key;

    binarySearch(arr, SIZE, key, index, found);

    if (found)
    {
        cout << "Элемент найден!" << endl;
        cout << "Индекс элемента: " << index << endl;
    }
    else
    {
        cout << "Элемент не найден!" << endl;
    }

    return 0;
}
