#include<iostream>
#include<string>
#include<memory>

//order:uniqueptr-->sharedptr-->weakptr

class Entity
{
public:
	Entity()
	{
		std::cout << "Created Entity!" << std::endl;
	}
	~Entity()
	{
		std::cout << "Destroyed Entity!" << std::endl;
	}

};

int main()
{
	std::shared_ptr<Entity> entity2;
	{
		std::unique_ptr<Entity> entity = std::make_unique<Entity>();//it will delete since program is out of its scope
		//std::unique_ptr<Entity> e0 = entity;//you can't copy entity because these methods have been deleted
		std::shared_ptr<Entity> entity3 = std::make_shared<Entity>();//shared pointer use "reference count".which will count the number of its reference ,since reference turn to 0,it will finally be deleted
		entity2 = entity3;
		std::weak_ptr<Entity> entity4 = entity3;//it won't increase the number of reference count
	}
	std::cin.get();

}