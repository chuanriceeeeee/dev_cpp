#include <stdlib.h>
#include <stdbool.h>
#include <iostream>


typedef struct Stack_Own{
	int* data;
	int capacity;
	int size;
}Stack_Own;

// function declaration 
//create->pop->push-->peek-->destroy
Stack_Own* create_stack(int capacity);

void destroy_stack(Stack_Own *stack1);

bool is_full(Stack_Own &stack1);

bool is_empty(Stack_Own &stack1);
	
bool pop_stack(Stack_Own &stack1,int &item);

bool peek_stack(Stack_Own &stack1,int item);

bool push_stack(Stack_Own &stack1,int item);


Stack_Own* create_stack(int capacity)
{
	//pre condition
	if (capacity <= 0) return NULL;
	Stack_Own* stack_1 = (Stack_Own*)malloc(sizeof(Stack_Own));
	//different malloc to the grammar in c
	//malloc successfully
	if (!stack_1) return NULL;
	//malloc for data
	stack_1->data = (int *)malloc(sizeof(int) * capacity);
	//pre condition
	if (!stack_1->data)
	{
		//return directly will cause empty pointer
		free(stack_1);
		return NULL;
	}
	//set value for size and capacity
	stack_1->capacity = capacity;
	stack_1->size = 0;
	return stack_1;
}

void destroy_stack(Stack_Own *stack_1)
{
	//pre condition
	if (stack_1==NULL)
		return;
	free(stack_1->data);
	free(stack_1);
	//delete stack_1 stack
	return;
}

bool is_full(Stack_Own& stack_1)
{
	if (stack_1.capacity == stack_1.size)
		return true;
	else
		return false;
}

bool is_empty(Stack_Own& stack_1)
{
	if (stack_1.size == 0)
		return true;
	else
		return false;
}

bool push_stack(Stack_Own& stack_1,int &item)
{
	//pre condition
	if (is_full(stack_1))
	{
		std::cout << "Size limited!" << std::endl;
		return false;
	}
	//don't need minus 1 here because item need to insert into the next of the last element
	stack_1.data[stack_1.size] = item;
	stack_1.size++;
	return true;
}

bool pop_stack(Stack_Own& stack_1,int &item)
{
	//pre condtion
	if (is_empty(stack_1))
	{
		std::cout << "This stack is empty!" << std::endl;
		return false;
	}
	stack_1.data[stack_1.size-1] =NULL;
	return true;
}

bool peak_stack(Stack_Own stack_1)
{
	if (is_empty(stack_1))     
	{
		std::cout << "This stack is empty!" << std::endl;
		return false;
	}
	std::cout << stack_1.data[stack_1.size-1] << std::endl;
	return true;
}



int main()
{
	//Stack_Own stack_1 =* create_stack(5);
	Stack_Own * stack_1 = create_stack(5);
	if (stack_1 == NULL)
	{
		std::cout << "Error creating!" << std::endl;
	}
	
	if (is_empty(* stack_1))
	{
		std::cout << "Stack is empty!" << std::endl;
	}
	//*stack re_reference
	destroy_stack( stack_1);
	std::cin.get();
}
