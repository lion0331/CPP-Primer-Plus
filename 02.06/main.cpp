#include <iostream>

using namespace std;


int main(int argc, char* argv[], char* envp[])
{
	double distance{};
	cout << "请输入光年值:" << endl;
	cin >> distance;
	cout << "天文单位值:" << distance * 63241.1 << endl;

	return 0;
}