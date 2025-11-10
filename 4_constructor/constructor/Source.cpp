#include<iostream>
//只有用 new 在堆上动态分配的内存，才需要用 delete 手动释放，否则会导致内存泄漏。
class Entity
{
public:
	float X, Y;
	Entity()
	{
		X = 0.0f;
		Y = 0.0f;
		std::cout <<"Created Entity!" << std::endl;
	}
	//destructor
	~Entity()
	{
		std::cout << "Destroyed Entity!" << std::endl;
	}//destructor only works when the function ends
private:
public:
	void Print()
	{
		std::cout << X << "," << Y << std::endl;
	}
};

class Log
{
private:
	Log() {}; //means you can't create a entity for it
	//Log()=delete;//means the default constructor has been deleted
};

void Function()
{
	Entity w;
	w.Print();
}

int main()
{
	Function();
	//Log l;//can't finally create 'l'
	Entity e;
	e.Print();
	std::cin.get();
}