#include "MyQueue.h"


bool IsEmpty(MyQueue* mq)
{
	if (mq->Head == nullptr)
		return true;
	return false;
}


void Push(MyQueue* mq, int value)
{
	Node* newNode = new Node;
	newNode->Value = value;
	newNode->Next = nullptr;

	if(mq!=nullptr)
		mq->Tail->Next = newNode;
	else
	{
		mq = new MyQueue;
		mq->Head = newNode;
		mq->Tail = newNode;
		return;
	}

	if (mq->Head != nullptr)
	{
		mq->Head = newNode;
		mq->Tail = newNode;
		return;
	}
}

int Pop(MyQueue* mq)
{
	if (mq->Head == mq->Tail)
	{
		int value = mq->Head->Value;
		delete mq->Head;
		mq->Head = nullptr;
		mq->Tail = nullptr;
	}

	Node* First = mq->Head;
	int value = First->Value;
	mq->Head = First->Next;
	delete First;
	return value;	
}

