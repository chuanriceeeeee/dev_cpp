#include<iostream>
#include<string>

class Entity
{
private:
		std::string m_Name;
		mutable int m_DebugCount = 0;//allow const method inside this class can change the value of this mutable valuable
public:
	const std::string& GetName() const
	{
		m_DebugCount++;
		return m_Name;
	}
};

int main()
{
	const Entity e;

	e.GetName();

	std::cin.get();

}