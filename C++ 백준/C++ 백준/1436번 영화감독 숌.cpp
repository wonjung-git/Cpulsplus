#include <iostream>
#include <string>
using namespace std;

int main() {
	int n, num=665, count=0;

	cin >> n;
	while (n != count) {
		num++;
		if (to_string(num).find("666") != std::string::npos) {
			count++;
		}
	}

	cout << num;

	return 0;
}