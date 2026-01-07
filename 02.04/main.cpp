#include <iostream>

using namespace std;


int main(int argc, char* argv[], char* envp[])
{
	int age{};
	cout << "请输入你的年龄:" << endl;
	cin >> age;
	cout << "你的年龄包含的月数:" << age * 12 << endl;

	return 0;
}