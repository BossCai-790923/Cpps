//https://usaco.org/index.php?page=viewproblem2&cpid=667&lang=en
#include <bits/stdc++.h>
using namespace std;
int main() {

	int N;
	cin >> N;
	vector<pair<string, string>> pairs;
	for (int i = 0; i < N; i++) {
		string city;
		string state;
		cin >> city >> state;
		city = city.substr(0, 2); 
		pairs.push_back({city, state});
	}

	map<string, int> ADDED;
	int total = 0;
	for (const auto &index : pairs) {

		seen[index.first + index.second];
	}

	cout << total << endl;
}