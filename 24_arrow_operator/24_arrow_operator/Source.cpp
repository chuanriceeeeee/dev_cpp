#include<iostream>
#include<string>

class Entity
{
public:
	int x;
public:
	void Print() const { std::cout << "Hello!" << std::endl; }

};

class ScopedPtr
{
private:
	Entity* m_Obj;
public:
	ScopedPtr(Entity* entity)
		:m_Obj(entity)
	{

	} 
	~ScopedPtr()
	{
		delete m_Obj;
	}

	Entity* operator->()//allow it to use function in other class
	{
		return m_Obj;
	}

	const Entity* operator->() const//allow it to use function in other class
	{
		return m_Obj;
	}
};

struct Vector3
{
	float x, y, z;
	float x1, z1, y2;
};

int main()
{
	Entity e;
	e.Print();

	Entity* ptr = &e;
	
	//(*ptr).Print();
	ptr->Print();//dereference entity pointer
	ptr->x;//same as valuables
	
	ScopedPtr entity=new Entity();
	entity->Print();

	const ScopedPtr entity2 = new Entity();
	entity2->Print();

//get shift   deal with string bytes
	int offset=(int)&((Vector3*)0/*nullptr*/)->x;
	std::cout << offset << std::endl;
	int offset2 = (int)&((Vector3*)0/*nullptr*/)->y;
	std::cout << offset2 << std::endl;
	int offset3 = (int)&((Vector3*)0/*nullptr*/)->z;
	std::cout << offset3 << std::endl;
	std::cin.get();
}