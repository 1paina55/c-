#include <iostream>

class Entity {
public:
	float X, Y;

//	void Init(){
//		X = 0.0f;
//		Y = 0.0f;
//	}                                    //（2）加上这个初始化方法可以通过编译

	void Print()
	{
		std::cout << X << "," << Y << std::endl;
	}
};

int main()
{
	Entity e;
	//std::cout << e.X << （1）std::endl;//不能通过编译，因为试图使用未经初始化的内存
	e.Print();
	std::cin.get();
}


//构造函数是一种特殊类型方法，这是一种每次构建一个对象时都会调用的方法