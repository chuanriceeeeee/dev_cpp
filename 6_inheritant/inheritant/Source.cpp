#include<iostream>

class Entity
{
public:
	float X, Y;
	void Move(float xa, float ya)
	{
		X += xa;
		Y += ya;
	}
};

class Player :public Entity
{
public:
	const char* Name;//4bite in 32x. 8bite in 64x
};

int main()
{
	std::cout << sizeof(Player) << std::endl;//it contains X,Y,Name,4bite+4+8=12 
	
	std::cin.get();
}