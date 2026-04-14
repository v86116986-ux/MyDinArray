#include "MyDinArray.h"


void CreateArray(MyDinArray& arr)
{
	arr.LengthCurrent = 0;
	arr.LengthMaximum = 2;
	arr.array = new int[arr.LengthMaximum];
}


void PrintArray(MyDinArray& arr)
{
	if (arr.LengthCurrent == 0)
	{
		std::cout << "Array is empty\n";
		return;
	}

	for (size_t i = 0; i < arr.LengthCurrent; i++)
	{
		std::cout << arr.array[i] << "\t";
	}
	std::cout<<std::endl;
}


void AppendArray(MyDinArray& arr, int value)
{
	if (arr.LengthCurrent == arr.LengthMaximum)
	{
		arr.LengthMaximum *= 2;
		int* newArray = new int[arr.LengthMaximum];

		for (size_t i = 0; i < arr.LengthCurrent; i++)
		{
			newArray[i] = arr.array[i];
		}
		delete[] arr.array;
		arr.array = newArray;
	}

	arr.array[arr.LengthCurrent] = value;
	arr.LengthCurrent++;
	std::cout << "Current length = " << arr.LengthCurrent 
		<< ", Max length = "<< arr.LengthMaximum <<std::endl;
}


void DeleteEnd(MyDinArray& arr)
{
	if (arr.LengthCurrent == 0)
	{
		std::cout << "Try delete from empty array";
		return;
	}
		
	arr.LengthCurrent--; 
	std::cout << "Delete: Max length = " << arr.LengthMaximum << std::endl;

	if (arr.LengthCurrent < arr.LengthMaximum/3)
	{
		arr.LengthMaximum /= 2;
		int* newArray = new int[arr.LengthMaximum];

		for (size_t i = 0; i < arr.LengthCurrent; i++)
		{
			newArray[i] = arr.array[i];
		}
		delete[] arr.array;
		arr.array = newArray;
		std::cout << "Correct: Max length = " << arr.LengthMaximum << std::endl;
	}
}