#include <iostream>

using namespace std;

void printtime(int hour,int minute)
{
	cout << "Time:" << hour << ":" << minute << endl;
}

int main(int argc, char* argv[], char* envp[])
{
	int hour{}, minute{};
	cout << "Enter hour: ";
	cin >> hour;
	cout << "Enter minute: ";
	cin >> minute;

	printtime(hour, minute);

	return 0;
}