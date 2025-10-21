#ifndef LOGX_H
#define LOGX_H

#include <iostream>

class LogX
{
public:

	enum Level
	{
		INFO,
		WARN,
		ERROR,
		DEBUG
	};

	void Print(const char* message, int level)
	{
		switch (level) 
		{
		case Level::INFO:
			std::cout << "[INFO]: " << message << '\n';
			break;
		case Level::WARN:
			std::cout << "[WARN]: " << message << '\n';
			break;
		case Level::ERROR:
			std::cout << "[ERROR]: " << message << '\n';
			break;
		case Level::DEBUG:
			std::cout << "[DEBUG]: " << message << '\n';
			break;
		}
	}

private:
};

#endif

