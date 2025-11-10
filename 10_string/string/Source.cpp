//string is a array charactor
#include<iostream>
#include<string>


int main()
{
	std::string name = "Phainon";
	name += " NeiKos";
	//another:std::string name=std::string("Phainon")+"Hello";
	//You can't plus two const char* together but you can put one string and a const char*together
	bool contains = name.find("Phainon") != std::string::npos;

		
	std::cout << name.find("Ph") << std::endl;
	name.append("a");
	if(contains)
	std::cout << name.size() << std::endl;//7+1 a zero to end this string;
	std::cout << name << std::endl;
//size()
	name.size();
	const char* s="A";//char *s;
	strlen(s);//only count the number of a string before \0(null)


	std::cin.get();
}