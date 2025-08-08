#include<iostream>

class Log
{
public:
	          //枚举本身也是整数
	enum Level//本身不是命名空间，而是叫枚举类
	{         //枚举的名称Level在作用域上并没有什么用
		LevelError, LevelWarning, LevelInfo
	};

private:
	Level m_LogLevel = LevelInfo;//将log级别的类型限定在枚举类型里
public:
	void Setlevel(Level level) {
		m_LogLevel = level;
	}
	void Error(const char* message) {
		if (m_LogLevel >= LevelError)
			std::cout << "[Error]" << message << std::endl;
	}

	void Warn(const char* message) {
		if (m_LogLevel >= LevelWarning)
			std::cout << "[WARNING]" << message << std::endl;
	}

	void Info(const char* message) {
		if (m_LogLevel >= LevelInfo)
			std::cout << "[Info]" << message << std::endl;
	}
};

int main()
{
	Log log;
	log.Setlevel(Log::LevelWarning);
	log.Warn("Hello!");
	log.Info("Hello!");
	log.Error("Hello!");
	std::cin.get();
}