#include<iostream>
#include<string>
#include<vector>
//Vector
//Copy optimization
//emplace grammar
struct Vertex
{
	float x, y, z;

	Vertex(float x, float y, float z)
		:x(x), y(y), z(z)
	{

	}

	Vertex(const Vertex& vertex)
		:x(vertex.x), y(vertex.y), z(vertex.z)
	{
		std::cout << "Copied!" << std::endl;
	}
};

std::ostream& operator<<(std::ostream& stream, const Vertex& vertex)
{
	stream << vertex.x << "," << vertex.y <<","<<vertex.z<< std::endl;
	return stream;
}

void Function(const std::vector<Vertex>& vertices)//change nothing and make sure you are using reference
{
}

int main()
{
	std::vector<Vertex> vertics;
	vertics.reserve(3);//optimize under environment
	//1.vertics.push_back(Vertex(1,2,3));
	vertics.push_back({ 4,5,6 });
	vertics.emplace_back( 1,2,3 );
	vertics.emplace_back(1, 2, 3);
	vertics.emplace_back(1, 2, 3);
	/*some addition
	The push_back call will print "Copied!" because it creates a temporary and copies it
	The first two emplace_back calls print nothing - they construct directly in the vector
	The third emplace_back will cause copies because:
	You reserved space for only 3 elements
	Adding a 4th element forces the vector to reallocate more memory
	All existing elements must be copied to the new memory location*/



	Function(vertics);
	
	for (int i = 0;i < vertics.size();i++)
		std::cout << vertics[i] << std::endl;
	std::cin.get();
}