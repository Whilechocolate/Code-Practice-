#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double q1, q2, q3, q4;
    char ch;
    cin >> q1 >> ch >> q2 >> ch >> q3 >> ch >> q4;
    double R[3][3];

    R[0][0] = q1 * q1 + q2 * q2 - q3 * q3 - q4 * q4;
    R[0][1] = 2 * (q2 * q3 - q1 * q4);
    R[0][2] = 2 * (q2 * q4 + q1 * q3);

    R[1][0] = 2 * (q2 * q3 + q1 * q4);
    R[1][1] = q1 * q1 - q2 * q2 + q3 * q3 - q4 * q4;
    R[1][2] = 2 * (q2 * q4 - q1 * q2);

    R[2][0] = 2 * (q2 * q4 - q1 * q3);
    R[2][1] = 2 * (q3 * q4 + q1 * q2);
    R[2][2] = q1 * q1 - q2 * q2 - q3 * q3 + q4 * q4;

    cout << fixed << setprecision(6);
    for (int i = 0; i < 3; i++) {
        cout << R[i][0] << " " << R[i][1] << " " << R[i][2] << endl;
    }
    return 0;
}