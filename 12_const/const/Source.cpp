#include<iostream>
#include<string>

class Entity
{
private:
	int m_X, m_Y;
	const int* const A;
public:
	int GetX() const //here Attention
	{
		//m_X=2;//not useful here because you can't change anything ;
		return m_X;
	}

	const int* const GetY() const/*const int*：表示函数返回的是一个指向int类型常量的指针，这意味着通过这个指针不能修改它所指向的int值 中间的const：表示返回的指针本身是一个常量指针，这意味着这个指针一旦被赋值，就不能再指向其他内存地址*/
	{
		return A; 
	}
};
int main()
{
	const int Max_Age = 10;
	
	const int* a = new int;	
	//equal =int const* a = new int;
	
	int* const b = new int;


	//*a = 2;// you can't change the value the pointer point
	a = (int*)&Max_Age;

	*b = 2;
	//b = (int*)&Max_Age;//you can't change the target the pointer point
	


	std::cout << *a << std::endl;
	std::cin.get();

}