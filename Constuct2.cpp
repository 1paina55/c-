//构造函数是一种特殊类型方法，这是一种每次构建一个对象时都会调用的方法
#include <iostream>

class Entity {
public:
	float X, Y;

	Entity()//输入类的名称，参数可以没有（默认的构造函数）
	{
	//	X = 0.0f;
	//	Y = 0.0f;
	}

	Entity(float x, float y)//函数重载，函数名相同但是参数不同
	{
		X = x;//把参数赋值给成员变量
		Y = y;
	}

	//	void Init(){
	//		X = 0.0f;
	//		Y = 0.0f;
	//	}                                    //（2）加上这个初始化方法可以通过编译

	void Print()
	{
		std::cout << X << "," << Y << std::endl;
	}
};

class Log//删除函数或者不让该类被实例
{
//private:                                    //方法一：通过设置private来隐藏构造函数
//	Log(){}
public:
	Log() = delete;                           //方法二：使默认构造函数实际上不存在

	static void Write()
	{

	}

};

int main()
{
	Log::Write();
//	Log l;                                     //代打报错，因为默认构造函数不存在
	Entity e(10.0f, 15.0f);
//  e.Init();在拥有构造函数之后不需要额外写一个方法来初始化并且调用它
//	std::cout << e.X << （1）std::endl;//不能通过编译，因为试图使用未经初始化的内存
	e.Print();
	std::cin.get();
}