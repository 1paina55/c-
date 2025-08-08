//构造函数在构造对象时运行，析构函数在销毁对象时运行
//通常用于卸载变量等东西，并清理你使用过的内存
//析构函数同时适用于栈和堆分配的对象
#include <iostream>

class Entity {
public:
	float X, Y;

	Entity()//输入类的名称，参数可以没有
	{
		std::cout << "Created Entity!" << std::endl;
			X = 0.0f;
			Y = 0.0f;
	}


	void Init(){
			X = 0.0f;
			Y = 0.0f;
		}                                    //（2）加上这个初始化方法可以通过编译

	~Entity()                                //析构函数与构造函数的区别在于前面有无加~
	{
		std::cout << "Destroyed Entity!" << std::endl;
	}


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

void Function()
{
	Entity e;                                      //由于是栈分配的，只有在主函数退出时，析构函数才会被调用,此时程序也会立刻结束，因此看不到析构函数，所以该例中不能写在main函数里
	e.Print();
    e.~Entity();                                   //析构函数也可以手动调用，在该例子中并不需要真的销毁内存，因此不会崩溃
}


int main()
{
	Function();
	std::cin.get();
}