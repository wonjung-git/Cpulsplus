#include <iostream>
#include <vector>
using namespace std;

int main() {
	int n, temp, min = 1000001, max=0;
	cin >> n;

	for (int i = 0; i < n; i++) {
		cin >> temp;
		if (temp > max) max = temp;
		if (temp < min) min = temp;
	}

	cout << min*max;

	return 0;
}