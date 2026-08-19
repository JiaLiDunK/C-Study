#include<iostream>

class Log {
public:
	const int LogLevelError = 0;
	const int LogLevelWarning = 1;
	const int LogLevelInfo = 2;
private:
	int m_LogLevel = LogLevelInfo;
public:
	void setlevel(int level) {
		m_LogLevel = level;
	}
	void warn(const char* message) {
		if(m_LogLevel>=LogLevelWarning)
			std::cout << "[WARNING]:" << message << std::endl;
	}
	void Error(const char* message) {
		if (m_LogLevel >= LogLevelError)
			std::cout << "[ERROR]:" << message << std::endl;
	}
	void info(const char* message) {
		if (m_LogLevel >= LogLevelInfo)
			std::cout << "[INFO]:" << message << std::endl;
	}
};
//表示在外部翻译单元寻找
//extern int s_Variable;
int main17() {

	Log log;
	//log.setlevel(log.LogLevelWarning);
	log.warn("Hello");
	log.info("info");
	log.Error("err");
	//std::cout << "[INFO]:" << s_Variable << std::endl;
	return 0;
}