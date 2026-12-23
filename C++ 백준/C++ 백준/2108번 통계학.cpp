#include <iostream>
#include <cmath>
#include <set>
#include <map>
using namespace std;

class Statistic {
public:
	int num_count = 0;
	map<int, int> data;

	void insert(int n) {
		data[n]++;
		num_count++;
	}

	int get_median() {
		int acc = 0;
		for (map<int, int>::const_iterator it = data.begin(); it != data.end(); it++) {
			acc += it->second;
			if (acc > num_count / 2) return it->first;
		}
	}
	
	int get_Mode() {
		int max = 0;
		set<int> temp;

		for (map<int, int>::const_iterator it = data.begin(); it != data.end(); it++) {
			if (it->second > max) {
				max = it->second;

				temp.clear();
				temp.insert(it->first);
			}
			else if (it->second == max) {
				temp.insert(it->first);
			}
		}

		if(temp.size() != 1) temp.erase(temp.begin());

		return *temp.begin();
	}
};

int main() {
	Statistic statistic;

	int n, temp, max = -4001, min = 4001, sum=0;
	cin >> n;

	for (int i = 0; i < n; i++) {
		cin >> temp;

		//sum
		sum += temp;

		// range
		if (temp > max) max = temp;
		if (temp < min) min = temp;

		statistic.insert(temp);
	}

	cout << (int)round((double)sum / n) << endl;
	cout << statistic.get_median() << endl;
	cout << statistic.get_Mode() << endl;
	cout << max - min;
	return 0;
}