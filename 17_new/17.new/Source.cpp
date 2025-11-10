 #include<iostream>
#include<string>

using String = std::string;
//what 'new' do?;
//find a blocked memory that is big enough to meet our needs then give us a pointer that point to that memory


class Entity 
{
private:
	String m_Name;
public:
	Entity(): 
		m_Name("Phainon") {}
	Entity(const String& name) :
		m_Name(name) {}

	const String& GetName() const { return m_Name; }
};

int main()
{
	int a = 2;
	int* b = new int[50];

	Entity* e = new(Entity);
	//Entity* e = new(b) Entity();//wierd don't write code like this
	//Entity* e = (Entity*)malloc(sizeof(Entity));//need a constructor
	delete e;
	delete[] b;//template to remove array allocated by 'new'
	std::cin.get();
}