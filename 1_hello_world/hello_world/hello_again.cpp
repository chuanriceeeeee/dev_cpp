#include<iostream> 
#include "mathhead.h"
#include"Static.cpp"

/*class version 1
class Player
{
public:
	int x, y;
	int speed;
};

void Move(Player& player,int xa,int ya)
{
	player.x=play.x+xa;
	player.y=play.y+ya;
}
*/

//class version 2
class Player
{
public:/*make these vector can be touched outside the function
	default private
	*/
	int x, y;
	int speed;
	
	void Move(int xa,int ya)
	{		
		x += xa;
		y += ya;
	}
};
struct Player2
{
private:/*default public 
	similar to class.*/
	int x, y;
	int speed;

	void Move(int xa, int ya)
	{
		x += xa;
		y += ya;
	}
};

//log class
class Log
{
public:
	enum Level
	{
		LevelError = 0, LevelWarning, LevelInfo
	};
	//1.Attention! enum's grammar is different
	//2.ther are not variable space ,you can't use them out side this class
private:
	int m_Loglevel = LevelInfo;

public:
	void Setlevel(int level)
	{
		m_Loglevel = level;
	}

	void Warning(const char* message)
	{
		if (m_Loglevel >= LevelWarning)
		{
			std::cout << "[Warning]:" << message << std::endl;
		}
	}

	void Error(const char* message)
	{
		if (m_Loglevel >= LevelError)
		{
			std::cout << "[Error]:" << message << std::endl;
		}
	}
	void Info(const char* message)
	{
		if (m_Loglevel >= LevelInfo)
		{
			std::cout << "[Info]:" << message << std::endl;
		}
	}
};


//static external linking(external linkage)
extern int TestStatic; //can't set another value for this valuable if it's a global valuable and have been set


int main()
{
	std::cout<<"Hello world!"<<std::endl;
	
	int a = 5, b = 5;
	int i = 0;
	int t= multiply(a, b);
	std::cout << t << std::endl;
	
	for (i;i < 1;i++) //先检查后进入循环
	{
	std::cout << "ok" << std :: endl;
	}

	//pointer
	char* buffer = new char[8];
	memset(buffer, 0, 8);
	std::cout << buffer[1] << std::endl;

	char** ptr = &buffer;

	//reference
	Increasement(a);


	//class
	Player player1;
	player1.x = 1;
	int xa = 1, ya = 1;
	player1.Move(xa,ya);
	std::cout << player1.x <<std::endl;


	//class log
	//enum
	Log log;
	log.Setlevel(Log::LevelError);
	log.Error("Hello!");
	log.Warning("Hello!");
	log.Info("Hello!");
	//static
	std::cout << TestStatic << std::endl;
	std::cin.get();
}
