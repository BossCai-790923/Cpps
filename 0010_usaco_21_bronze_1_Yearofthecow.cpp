//https://usaco.org/index.php?page=viewproblem2&cpid=1107
#include<iostream>
using namespace std;

string animals[] = {"Ox", "Tiger", "Rabbit", "Dragon", "Snake", "Horse", "Goat", "Monkey", "Rooster", "Dog", "Pig", "Rat"};

int zodiacNum(string animal) {
    for (int i = 0; i < 12; i++) {
        if (animals[i] == animal) {
            return i;
        }
    }
}

// struct Cow {
//     string name;
//     string zodiac;
//     int age;
// };

int main () {
    int n;
    cin >> n;
    string lines[n + 1][8];
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < 8; j++) {
            cin >> lines[i][j];
        }
    }
    map<string,pair<string,int>>cows;
    cows["Bessie"]={"Ox",0};
    // cows[0] = {"Bessie", "Ox", 0};
    for (int i = 1; i <= n; i++) {
        cows[lines[i][0]].first = lines[i][4];
        
        int target = 0;
        for (int j = 0; j <= n; j++) {
            if (cows[j].first == lines[i][7]) {
                target = j;
                break;
            }
        }
        if (lines[i][3] == "previous") {
            int tempAge = zodiacNum(cows[target].second.first) - zodiacNum(lines[i][4]);
            if (tempAge <= 0) {
                tempAge += 12;
            }
            cows[i].age = cows[target].age + tempAge;
        } else {
            int tempAge = zodiacNum(lines[i][4]) - zodiacNum(cows[target].second.first);
            if (tempAge <= 0) {
                tempAge += 12;
            }
            cows[i].second.second = cows[target].second.second - tempAge;
        }
    }
    for (int i = 0; i <= n; i++) {
//        cout << cows[i].name << ':' << cows[i].age << endl;
        if (cows[i].name == "Elsie") {
            cout << abs(cows[i].age);
            break;
        }
    }
}
