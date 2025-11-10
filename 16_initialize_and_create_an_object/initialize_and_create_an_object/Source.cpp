#include<iostream>
#include<string>

using String = std::string;

class Entity
{
private:
	String m_Name;
public:
	Entity() :m_Name("Phainon") {}
	Entity(const String& name) : m_Name(name){}

	const String& GetName() const { return m_Name; }
};



int main()
{
	Entity* e;
	{
		//Entity entity = Entity("Phainon");
		Entity* entity = new Entity("Phainon");//allocate memory on the heep
		//you have to free it handly
		//increase the lifetime of the entity
		//C# struct even use new it will still allocate on the stack
		//JAVA everything is on the heep

		e = entity;
		std::cout << (*entity).GetName() << std::endl;
	}
	std::cin.get();
	delete e;

}