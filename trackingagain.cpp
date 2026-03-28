#include <iostream>
#include <vector>

using namespace std;

const int DAYS = 5;
const int ROOMS = 3;
const int SLOTS_PER_DAY = 5; // Slots from 8 am to 12 pm

bool isSafe(int slot, int day, int subject, const vector<vector<vector<int>>>& timetable) {
    for (int r = 0; r < ROOMS; ++r) {
        if (timetable[r][day][slot] == subject) {
            return false;
        }
    }

    return true;
}

bool scheduleExamsUtil(int subject, int& room, int& day, int& slot, vector<vector<vector<int>>>& timetable) {
    if (subject == 5) {
        return true; // All subjects are scheduled
    }

    for (int r = 0; r < ROOMS; ++r) {
        for (int d = 0; d < DAYS; ++d) {
            for (int s = 0; s < SLOTS_PER_DAY; ++s) {
                if (isSafe(s, d, subject, timetable)) {
                    timetable[r][d][s] = subject;

                    if (scheduleExamsUtil(subject + 1, room, day, slot, timetable)) {
                        room = r;
                        day = d;
                        slot = s;
                        return true;
                    }

                    timetable[r][d][s] = -1; // backtrack
                }
            }
        }
    }

    return false;
}

void printTimetable(const vector<vector<vector<int>>>& timetable) {
    for (int r = 0; r < ROOMS; ++r) {
        cout << "Room " << r + 1 << ":\n";
        for (int d = 0; d < DAYS; ++d) {
            cout << "Day " << d + 1 << ": ";
            for (int s = 0; s < SLOTS_PER_DAY; ++s) {
                if (timetable[r][d][s] != -1) {
                    cout << "Subject " << timetable[r][d][s] + 1 << " ";
                } else {
                    cout << "No Exam ";
                }
            }
            cout << endl;
        }
        cout << endl;
    }
}

void scheduleExams() {
    vector<vector<vector<int>>> timetable(ROOMS, vector<vector<int>>(DAYS, vector<int>(SLOTS_PER_DAY, -1)));
    int room, day, slot;

    if (scheduleExamsUtil(0, room, day, slot, timetable)) {
        cout << "Exams scheduled successfully!\n";
        cout << "Room: " << room + 1 << ", Day: " << day + 1 << ", Slot: " << slot + 8 << " am\n\n";
        printTimetable(timetable);
    } else {
        cout << "Unable to schedule exams!\n";
    }
}

int main() {
    scheduleExams();
    return 0;
}
