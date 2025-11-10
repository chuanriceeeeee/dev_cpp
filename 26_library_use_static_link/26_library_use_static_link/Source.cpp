#include<iostream>
#include <GLFW/glfw3.h>
//ctrl+f7 compile you code


//Attention! Here your library must match to your library's version such as x64 to x64


//int glfwInit() { return 0; }
//extern "C" int glfwInit();
//static library means this library will be put into your running project file such as 'exe' and don't need external linkS
int main()
{
	int a = glfwInit();
// GLFWAPI int glfwInit(void);
	std::cout << a << std::endl;
	std::cin.get();
}