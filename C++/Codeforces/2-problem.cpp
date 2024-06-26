#include <iostream>
using namespace std;

int main() {
    int room;
    int freeroom = 0;
    cin >> room;
    int student[room][2];

    for (int i = 0; i < room; i++) {
        for (int j = 0; j < 2; j++) {
            cin >> student[i][j];
        }

        if ((student[i][1] - student[i][0]) >= 2) {
            freeroom += 1;
        }
    }

    cout << freeroom << endl;


    return 0;
}
