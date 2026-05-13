#include <iostream>
#include "array.h"

using namespace std;

int main()
{
    int startSize, expansionStep, count;

    cout << "Введіть початковий розмір масиву: ";
    cin >> startSize;

    cout << "Введіть крок розширення: ";
    cin >> expansionStep;

    Array arr(startSize, expansionStep);

    cout << "Скільки чисел ви хочете ввести? ";
    cin >> count;

    for (int i = 0; i < count; i++)
    {
        int value;
        cout << "Введіть елемент [" << i << "]: ";
        cin >> value;

        arr.setValue(value);
    }

    cout << "\nВаш масив:" << endl;
    arr.showElements();

    cout << "Фактично збережено елементів: " << arr.getElemSize() << endl;
    cout << "Загальна ємність пам'яті зараз: " << arr.getSize() << endl;

    return 0;
}