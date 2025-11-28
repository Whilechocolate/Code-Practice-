#include <iostream>
#include <iomanip>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int N, M;
    cin >> N >> M;

    vector<int> scores(N);
    for (int i = 0; i < N; i++) {
        cin >> scores[i];
    }

    int leader_score = scores[M - 1];
    int total = 0;
    for (int score : scores) {
        total += score;
    }

    int max_score = *max_element(scores.begin(), scores.end());
    int min_score = *min_element(scores.begin(), scores.end());

    float average;
    if (leader_score == max_score && leader_score == min_score) {
        average = static_cast<float>(total) / N;
    }
    else if (leader_score == max_score) {
        average = static_cast<float>(total - min_score) / (N - 1);
    }
    else if (leader_score == min_score) {
        average = static_cast<float>(total - max_score) / (N - 1);
    }
    else {
        average = static_cast<float>(total - max_score - min_score) / (N - 2);
    }

    cout << fixed << setprecision(2) << average << endl;

    return 0;
}