#include <iostream>
using namespace std;

int main() {

	int n, x_temp, y_temp, x_max = -10001, y_max = -10001, x_min = 10001, y_min = 10001;

	cin >> n;


	for (int i = 0; i < n; i++) {
		cin >> x_temp;
		cin >> y_temp;

		x_max = x_temp > x_max ? x_temp : x_max;
		y_max = y_temp > y_max ? y_temp : y_max;
		
		x_min = x_temp < x_min ? x_temp : x_min;
		y_min = y_temp < y_min ? y_temp : y_min;
	}

	cout << (x_max - x_min) * (y_max - y_min);

	return 0;
}