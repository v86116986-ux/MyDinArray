#pragma once

struct Node
{
	int Value;
	Node* Next;
};

struct MyQueue
{
	Node* Head;
	Node* Tail;
};

bool IsEmpty(MyQueue* mq);
void Push(MyQueue* mq, int value);
int Pop(MyQueue* mq);