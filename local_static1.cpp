#include <iostream>

class Singleton
{
private:
	static Singleton* s_Instance;
public:
	static Singleton& Get() { return *s_Instance; }//引用必须一直指向一个对象，如果不是static，则在函数结束后变量被销毁没有赋值，则引用不成功

	void Hello(){}
};

Singleton* Singleton::s_Instance = nullptr;

int main()
{
	Singleton::Get().Hello();
	std::cin.get();
}