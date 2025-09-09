#include <bits/stdc++.h>
using namespace std;

struct Activity {
    int start, finish;
};

// Comparator to sort by finish time
bool cmp(Activity a, Activity b) {
    return a.finish < b.finish;
}

void activitySelection(vector<Activity>& activities) {
    sort(activities.begin(), activities.end(), cmp);

    cout << "Selected activities:\n";
    int lastFinish = -1;
    for (auto act : activities) {
        if (act.start >= lastFinish) {
            cout << "(" << act.start << ", " << act.finish << ") ";
            lastFinish = act.finish;
        }
    }
    cout << endl;
}

int main() {
    vector<Activity> activities = {{1,2},{3,4},{0,6},{5,7},{8,9},{5,9}};
    activitySelection(activities);
    return 0;
}
