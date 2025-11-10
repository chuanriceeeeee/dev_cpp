#include<iostream>
#include<string>

class Printable
{
public:
	virtual std::string PrintClass() = 0;//interface
};

class Entity :public Printable
{
public:
	//1.std::string GetName() { return"Entity"; }
	//2.virtual std::string GetName() { return"Entity"; }
	virtual std::string GetName() = 0;//completely vitual function
	
	std::string PrintClass() override { return "Entity"; }//!!attention!here we need a value to return

};

class Player : public Entity
{
private:
	std::string m_Name;
public:
	Player(const std::string& name)//confirm the way to create an instance of "Player" line 65
		:m_Name(name) {}

	//1.std::string GetName() { return m_Name; };
	//2.std::string GetName() override{ return m_Name; };
	std::string GetName() override{ return m_Name; };//if this code line has been commented then "Player*p" can't be a entity;
	//only if you have instantiated the completely virtual fuction in the 


	std::string PrintClass() override { return "Player"; }


};

void PrintName(Entity* entity) 
{ 
	std::cout << entity->GetName() << std::endl;
}

void Print(Printable* obj)
{
	std::cout << obj->PrintClass() << std::endl;
}

int main()
{
	//1.2.Entity* e = new Entity();
	Entity* e = new Player("");
	std::cout << e->GetName() << std::endl;

	Player* p = new Player("Cherno");
	std::cout << p->GetName() << std::endl;

	
	PrintName(e);
	
	PrintName(p);
	//1."Entity" Because you haven't use the virtual function ,PrintName will find GetName() in Entity but not Player

	Print(new Player(""));
	std::cin.get();
}