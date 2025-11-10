#include<iostream>
#include<string>

class Example 
{
public:
	Example()
	{
		std::cout << "Create Entity" << std::endl;
	}

	Example(int x)
	{
		std::cout << "Create Entity with " << x << "!"<<std::endl;
	}
};

class Entity
{
private:
	std::string m_Name;
	Example m_Example;
public:
	Entity()
		:m_Name("Phainon"),//initialize the member 
		//Attention! the order of the list needs to follow the declaration order of these value
		m_Example(Example(8))//m_Example(8)
	{
		//m_Example = Example(8);//if initialize it here it will create two Entity that may cost extra memory cost
	}

	Entity(const std::string& name)
		:m_Name(name)
	{
	}

	const std::string& GetName() const { return m_Name; }
};

int main()
{
	Entity e0;
	std::cout << e0.GetName() << std::endl;

	Entity e1("NeiKos496");
	std::cout << e1.GetName() << std::endl;
	 
	std::cin.get();
}