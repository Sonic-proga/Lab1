#ifndef ARRAY_H
#define ARRAY_H



class Array {
private:
	int m_capacity; //загальний розмір
	int m_size; //скільки зайнято 
	int m_step; //крок збільшення
	int* m_Arr;
public:
	Array(int capacity = 10, int step = 5); // конструктор (задаємо значення)
	~Array(); //деструктор
	void showElements(); //показати елементи масиву
	void expandArray(int size); //розширити масив
	int getSize(); //отримати розмір масиву
	int getElemSize(); // отримати фактичний розмір масиву (скільки елем збережено)
	void setValue(int  val); //додати елемент в масив
	void setArray(int* pArr, int size); //додати звичайний масив в Array
	void Function(int par, int index);
};

#endif //ARRAY_H