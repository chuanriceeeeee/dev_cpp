#include<iostream>
#include<string>
class Entity
{
public:
	Entity()
	{
		std::cout << "Created Entity!" << std::endl;

	}
	~Entity()
	{
		std::cout << "Destroyed Entity!" << std::endl;

	}



};

class ScopedPtr
{
private:
	Entity* m_Ptr;
public:
	ScopedPtr(Entity*Ptr):
		m_Ptr(Ptr)
	{

	}

	~ScopedPtr()
	{
		delete m_Ptr;
	}
};

int* CreateArray()
{
	//int array[50];//don't create array in local scope
	int* array = new int[50] {0};
	return array;
}



int main()
{
	int* a = CreateArray();

	{
		ScopedPtr e = new Entity();
		//Entity *e=new Entity();
		//delete e;
	}
	
	std::cin.get();
}