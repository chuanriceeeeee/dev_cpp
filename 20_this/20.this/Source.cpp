#include<iostream>
#include<string>

void PrintEntity(Entity* e);

class Entity
{
public:
	int x, y;

	Entity(int x, int y)
	{
		this->x = x;
		this->y = y;

		PrintEntity(this);
	}

	
	int Getx() const
	{
	}
};

void PrintEntity(Entity* e)
{
	//print
}

int main()
{
	std::cin.get();
}