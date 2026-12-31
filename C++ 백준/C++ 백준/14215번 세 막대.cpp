#include <iostream>
#include <algorithm>
using namespace std;

int main() {
	int a, b, c, m;

	cin >> a >> b >> c;
	m = max({ a, b, c });
	
	if (m < a + b + c - m) cout << a + b + c;
	else cout << 2*(a + b + c - m) - 1;
	
	return 0;
}