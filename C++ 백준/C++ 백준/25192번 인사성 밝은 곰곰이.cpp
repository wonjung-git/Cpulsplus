#include <iostream>
#include <set>
using namespace std;

int main() {
	int n, sum=0;
	cin >> n;

	string str;
	set<string> set;

	for (int i = 0; i < n; i++) {
		cin >> str;
		if (str == "ENTER") set.clear();
		else {
			if (set.count(str)) continue;
			else {
				sum++;
				set.insert(str);
			}
		}
	}

	cout << sum;

	return 0;
}