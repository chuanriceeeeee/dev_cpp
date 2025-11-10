#include<iostream>
#include<string>

static int s_Level = 11;
static int s_Speed = 2;

int main()
{
	if (s_Level > 5)
		s_Speed = 10;
	else
		s_Speed = 5;

	s_Speed = s_Level > 5 ? 10 : 5;

	s_Speed = s_Level > 5 ? s_Level > 10 ? 15 : 10 : 5;//1.s_Level>10 :15 2.10>s_Level>5  3.<5 5
	//equal to (s_Level >5 && s_Level>100)
	std::cout << s_Speed << std::endl;
	std::string rank = s_Level > 10 ? "Phainon" : "NeiKos496";

	std::cin.get();
}