#include <iostream>
#include "array.h"
using namespace std;

Array::Array(int capacity, int step)
{
	if (capacity <= 0)
		m_capacity = 10;
	else
		m_capacity = capacity;

	if (step <= 0)
		m_step = 5;
	else
		m_step = step;
	m_size = 0;
	m_Arr = new int[m_capacity];
}

Array:: ~Array()
{
	delete[] m_Arr;
}

void Array::showElements()
{
	for (int i = 0; i < m_size; i++ )
	{
		cout << m_Arr[i] << " ";
	}
	cout << endl;
}

void Array::expandArray(int size)
{
	int new_capacity = m_capacity + size;
	int* Tim = new int[new_capacity];

	for (int i = 0; i < m_size; i++)
	{
		Tim[i] = m_Arr[i];

	}
	delete[] m_Arr;

	m_capacity = new_capacity;
	m_Arr = Tim;

}


int Array:: getSize()
{
	return m_capacity;
}

int Array::getElemSize()
{
	return m_size;
}

void Array::setValue(int  val)
{
	if (m_capacity == m_size)
	{
		expandArray(m_step);
	}
	m_Arr[m_size] = val;
	m_size++;
}

void Array::setArray(int* pArr, int size)
{
	for (int i = 0; i < size; i++)
	{
		setValue(pArr[i]);
	}
}
 
void Array::Function(int par, int index)
{
	if (m_capacity < index) return;
	else
	m_Arr[index] = par; 
}
