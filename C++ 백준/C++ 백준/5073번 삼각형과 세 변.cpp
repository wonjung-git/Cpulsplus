#include <iostream>
using namespace std;

bool isvalid(int a, int b, int c) {
	if (a >= b && a >= c) return a < b + c;
	else if(b >= a && b >= c) return b < a + c;
	else if (c >= a && c >= b) return c < a + b;

	return 0;
}

int main() {
	int a, b, c;
	while (1) {
		cin >> a >> b >> c;
		if (a == 0) break;

		if(!isvalid(a, b, c)) cout << "Invalid" << endl;

		else if (a == b && b == c) cout << "Equilateral" << endl;
		else if (a != b && b != c && a != c) cout << "Scalene" << endl;
		else cout << "Isosceles" << endl;
	}

	return 0;
}