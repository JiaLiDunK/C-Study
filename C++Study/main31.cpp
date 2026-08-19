#include<iostream>
#include<thread>
static bool m_Finished = false;
void DoWork() {
	using namespace std::literals::chrono_literals;
	std::cout << "线程id:" << std::this_thread::get_id()<< std::endl;
	while (!m_Finished) {
		std::cout << "等待中" << std::endl;
		std::this_thread::sleep_for(1s);
	}
}
int main31() {
	std::thread worker(DoWork);
	std::cin.get();
	m_Finished = true;
	worker.join();
	std::cout << "完成" << std::endl;
	std::cout << "线程id:" << std::this_thread::get_id() << std::endl;
	return 0;
}