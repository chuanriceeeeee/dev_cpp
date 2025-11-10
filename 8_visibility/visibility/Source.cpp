#include<iostream>
#include<string>

//default public
struct 
{
};



//default private
class Entity 
{
protected:
	void Print(const char* Name) { std::cout << Name << std::endl; }
};

class Player :public Entity
{
public:
	Player()
	{
		const char* A = "Phainon";
		Print(A);
	}
};
int main()
{
	Player *Testfunction=new Player();
	std::cin.get();
}