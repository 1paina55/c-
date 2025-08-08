//虚函数允许我们在子类中重写方法
#include <iostream>
#include <string>

class Entity
{
public:
	virtual std::string GetName() { return "Entity"; }//增加virtual关键字生成v表，如果被重写了依然可以指向正确的函数
};

class Player : public Entity
{
private:
	std::string m_Name;
public:
	Player(const std::string& name)//构造函数，用于创建Player类的对象
		:m_Name(name) {
	}          //:冒号后面的部分是初始化列表
			  //表示用参数name初始化类的成员变量m_Name
	std::string GetName() override { return m_Name; }//在重名函数后加上override，可以达到预防一些错误的效果，同时增加可读性
};

void PrintName(Entity* entity)
{
	std::cout << entity->GetName() << std::endl;//接收参数是Entity，当我们调用GetName时，如果是在Entity里，则会直接在Entity类中照这个函数
}

int main()
{                                          //创建一个指向堆内存中大小为Entity类的指针
	Entity* e = new Entity();              //new Entity():在堆内存中动态分配一个Entity类的对象
	PrintName(e);                          //Entity*e:声明一个指向Entity类型的指针变量e
	//	std::cout << e->GetName() << std::endl;//e->GetName():通过指针访问对象的成员函数
											   //->是指针访问符号(等价于(*e).GetName())	

	Player* p = new Player("Lrn");
	PrintName(p);                          //预期结果是打印Lrn，但结果是打印Entity
	//	std::cout << p->GetName() << std::endl;//原因是在声明函数时，我们的方法通常只在类内部起作用，当要调用函数方法的时候，会调用该类型的方法

	Entity* entity = p;
	std::cout << entity->GetName() << std::endl;


	std::cin.get();
}

//虚函数引入动态联编，通过v表（虚函数表）来实现编译
//v表包含基类中所有虚函数的映射
//在运行它时，可以将它们映射到正确的覆写（override）函数
//如果想要覆写一个函数，必须将基类中的基函数标记为虚函数
//通过在需要被覆写的函数前加上virtual，以及覆写的函数后加override来重写函数
//虚函数需要额外内存来存储v表，这样我们才能分配到正确的函数，在遍历表时也会增加性能损失