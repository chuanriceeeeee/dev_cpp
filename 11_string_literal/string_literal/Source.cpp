#include<iostream>
#include<string>
 
#include<stdlib.h>

int main()
{
	using namespace std::string_literals;

	std::u32string name0 = U"Phainon"s + U"hello";
	const char* name = u8"Phainon";
	const wchar_t* name2 = L"Phainon";
	const char16_t* name3 = u"Phainon";
	const char32_t* name4 = U"Phainon";

	const char * TestR= R"(line1
line2)";
	std::cout << TestR << std::endl;

	std::cout << name << std::endl;
	std::cin.get();

}
