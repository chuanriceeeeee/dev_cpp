#include<iostream>
#include<string>
//explicit need to cast a entity to another
//prevent translation by accident

class Entity
{
private:
	std::string m_Name;
	int m_Age;
public:
	explicit Entity(const std::string name)
		:m_Name(name),m_Age(-1) {}

	explicit Entity(int age):
	m_Name("Unknown"),m_Age(age)
	{}
};

void PrintEntity(const Entity& entity)
{
}

int main()
{
	//PrintEntity(22);//failed
	PrintEntity(Entity(22));//explicit need obvious change

	PrintEntity(Entity("Phainon"));

	Entity a = Entity(std::string("Phainon"));
	//Entity b = 22;
	Entity b(22);

	std::cin.get();
}