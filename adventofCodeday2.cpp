#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    vector<int> program;
    map<char, int> waypoints = {
        {'r', 0}, {'o', 1}, {'y', 2},
        {'g', 3}, {'b', 4}, {'v', 5}
    };

    for (char c : s) {
        program.push_back(waypoints[c]);
    }

    int total_distance = 0;
    int current_waypoint = 0;

    vector<int> counts(6, 0);

    for (int waypoint : program) {
        total_distance += (
            waypoint <= current_waypoint ? waypoint + 6 : waypoint
        ) - current_waypoint;

        current_waypoint = waypoint;
        counts[waypoint]++;
    }

    cout << "Part 1: " << total_distance << '\n';

    total_distance = 0;
    current_waypoint = 0;

    for (int i = 0; i < (int)program.size(); i++) {
        for (int distance = 6; distance >= 1; distance--) {
            int waypoint = current_waypoint - distance;

            if (waypoint < 0) {
                waypoint += 6;
            }

            if (counts[waypoint] > 0) {
                total_distance += distance;
                current_waypoint = waypoint;
                counts[waypoint]--;
                break;
            }
        }
    }

    cout << "Part 2: " << total_distance << '\n';

    return 0;
}