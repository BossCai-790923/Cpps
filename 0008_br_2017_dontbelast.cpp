// #include <bits/stdc++.h>

// using namespace std;

// // constexpr int COW_NUM = 7;
// const int COW_NUM=7;
// int main() {

// 	int N;
// 	cin >> N;

// 	map<string, int> raw;
// 	for (int i = 0; i < N; i++) {
// 		string a;
// 		int b;
// 		read >> a >> b;
// 		raw[a] += b;
// 	}

// 	map<int, string> cows;
// 	for (auto t : raw) {
//         cows.push_back({t.second, t.first}); 
//     }
// 	sort(cows.begin(), cows.end());

// 	int index = 0;

// 	if (cows.size() == COW_NUM) {
// 		while (index < cows.size() && cows[index].first == cows[0].first) {
//             index++;
//         }
// 	}

// 	if (index < cows.size() && (index + 1 == cows.size() || cows[index].first != cows[index + 1].first)) {
// 		cout << cows[index].second << endl;
// 	} 
//     else{
// 		cout << "Tie" << endl;
// 	}
// }

