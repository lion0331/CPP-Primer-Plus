#include <iostream>

using namespace std;


int main(int argc, char* argv[], char* envp[])
{
	float temperature{};
	cout << "请输入摄氏温度值:" << endl;
	cin >> temperature;
	cout << "华氏温度值:" << temperature * 9 / 5 + 32 << endl;

	return 0;
}