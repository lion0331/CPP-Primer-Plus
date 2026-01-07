#include <iostream>

using namespace std;

int main(int argc, char* argv[], char* envp[])
{
	int distance{};
	cout << "请输入long为单位的距离:" << endl;
	cin >> distance;
	cout << "码为单位的距离:" << distance * 220 << endl;
	
	return 0;
}