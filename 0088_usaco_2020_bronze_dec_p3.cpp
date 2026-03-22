#include <iostream>
using namespace std;

const int MAX_N = 50;

int N, x[MAX_N], y[MAX_N], tstop[MAX_N];
char dir[MAX_N];

struct Intersection {
    int i, j, time_i, time_j, active;
};
Intersection I[MAX_N*MAX_N];


void find_all_intersections(void) {
    int current = 0;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++) {
            if (dir[i] == dir[j]) continue;// skips same direction
            int xi = x[i], yi = y[i], xj = x[j], yj = y[j];//xy coordinate of object i and j
            if (dir[i] == 'E') {//simplify the input(default: dir of i:N dir of j:E)
                swap(xi, yi);
                swap(xj, yj);
            }
            if (yi > yj) continue;//object i is higher than j
            if (xi < xj) continue;//object i is behind j
            if (xi >= xj + yj - yi) continue;//object i is too far from object j
            Intersection Inew = {i, j, yj - yi, xi - xj, 1};//list of i,j, diff of y, diff of x, 1(two cow Collides.) Only look at if i collides to j
            I[current] = Inew;
            current++;//current loops from 0 to N^2
        }
}

int main(void) {
    cin >> N;//no.of coordinates
    for (int i = 0; i < N; i++)
        cin >> dir[i] >> x[i] >> y[i];//input dir, x, y
    find_all_intersections();
    while (true) {
        int earliest = -1;
        for (int i = 0; i < MAX_N * MAX_N; i++)//loop through I
            if (I[i].active)//(inew[4]==1)
                if (earliest == -1 || I[i].time_i < I[earliest].time_i) earliest = i;//Find the earliest collesion
        if (earliest == -1) break;//after actives are all set to 0, the while loop exits.
        Intersection &E = I[earliest];//get address
        if (tstop[E.i] == 0 && (tstop[E.j] == 0 || tstop[E.j] > E.time_j))//object i,havent stored, and either j havent stored or collesion happened before
            tstop[E.i] = E.time_i;//store the answer
        E.active = 0;//checked and set to -1
    }

    for (int i = 0; i < N; i++)
        if (tstop[i] == 0) cout << "Infinity\n";
        else cout << tstop[i] << "\n";//cout answer
}