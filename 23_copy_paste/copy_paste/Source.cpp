//Try to create a unique String class, which include paste, deep copy,and anything else
#include<iostream>
#include<string>
//when you try to free a same memory address twice the program will finally breakdown
//always pass objects by const

class String
{
private:
	char* m_Buffer;
	unsigned int m_Size;//unsigned only record nonnegative number
public:
	String(const char* string)
	{
		m_Size = strlen(string);
		m_Buffer = new char[m_Size+1];//plus 1 to record the exterminal signal
		memcpy(m_Buffer, string, m_Size);//
		m_Buffer[m_Size] = 0;
	}

	/*String(const String& other)
	{
		memcpy(this, &other, sizeof(String));
	}*/

	//deep copy
	String(const String& other)
		:m_Size(other.m_Size)
	{
		m_Buffer = new char[m_Size + 1];
		memcpy(m_Buffer, other.m_Buffer, m_Size + 1);
	}


	~String()
	{
		delete[] m_Buffer;
	}

	//Attention
	char& operator[](unsigned int index)
	{
		return m_Buffer[index];
	}

	friend std::ostream& operator<<(std::ostream& stream, const String& string);
	//friend make private member available
};

std::ostream& operator<<(std::ostream& stream, const String& string)
{
	stream << string.m_Buffer;
	return stream;
}

//void PrintString(String string)// will copied it for another time, which is not neccessary here so ou&

void PrintString(const String &string)//we just need read it
{
	//String copy=string;//if you really need copy it in this function, pass the object by const and copy it in this function but not in declaration
	std::cout << string << std::endl;
}

int main()
{
	
	String string = "Phainon";
	String test = string;
	
	test[0] = 'p';//need a function

	std::cout << string << std::endl;
	std::cout << test << std::endl;

	std::cin.get();
}