#pragma once

#include <iostream>

struct MyDinArray
{
	int* array;
	size_t LengthCurrent;
	size_t LengthMaximum;
};

void CreateArray(MyDinArray&);

void PrintArray(MyDinArray&);
void AppendArray(MyDinArray&, int);    
void DeleteEnd(MyDinArray&);