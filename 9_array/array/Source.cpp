#include<iostream>
#include<array>

class Entity 
{
public:
	static const int exampleSize = 5;//make exampleSize just a number and can't be change to use it in the declaration of an array
	int example[exampleSize];//don't get the memory of a array directly because it's dangerous,you have to protect it handly
	
	std::array<int, 5> Testarray;

	Entity()
	{
		for (int i = 0;i < Testarray.size();i++)
		{
			Testarray[i] = 0;
		}
		int* ptrExample = Testarray.data();//way to access the first adress of array
		//another:int *ptrExample=&Testarray[0];
		*(ptrExample + 2) = 6;//actually move 2*4 ,8 bites,2mutiply the type of this pointer refer
		//*(int*)((char*)ptrExample +8)=6;
	}

};
void PrintArray(Entity* Name)
{
	for (int i = 0;i < Name->Testarray.size();i++)
	{
		std::cout << Name->Testarray[i]<<std::endl;
	}
}
int main()
{
	int example[5];
	//example[-1]=0;//memory access violation

	int a1 = 0;
	int a2 = 0;
	int a3 = 0;
	Entity* TestArray1 = new Entity();
	PrintArray(TestArray1);
	std::cin.get();
	delete TestArray1;
}