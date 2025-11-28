#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

struct Point {
    int x, y;
};

int distanceSq(const Point& p1, const Point& p2) {
    return (p1.x - p2.x) * (p1.x - p2.x) + (p1.y - p2.y) * (p1.y - p2.y);
}

int calculateRectangleArea(const vector<Point>& points) {
    vector<int> dists;

    for (int i = 0; i < 4; ++i) {
        for (int j = i + 1; j < 4; ++j) {
            dists.push_back(distanceSq(points[i], points[j]));
        }
    }

    sort(dists.begin(), dists.end());

    if ((dists[0] == dists[1] && dists[1] == dists[2] && dists[2] == dists[3] && dists[4] == dists[5]) ||
        (dists[0] == dists[1] && dists[2] == dists[3] && dists[4] == dists[5])) {
        int side = sqrt(dists[0]);
        int diagonal = sqrt(dists[4]);

        if (side * side + side * side == diagonal * diagonal) {
            return side * (diagonal / side);
        }
    }

    return 0;
}

int main() {
    vector<Point> points(4);

    for (int i = 0; i < 4; ++i) {
        cin >> points[i].x >> points[i].y;
    }

    int area = calculateRectangleArea(points);

    cout << area << endl;

    return 0;
}