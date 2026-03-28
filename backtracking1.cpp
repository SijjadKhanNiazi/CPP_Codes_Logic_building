#include <iostream>
#include <vector>
using namespace std;

const int SUBJECTS = 5;
const int ROOMS = 3;
const int SESSIONS = 6;


bool isSafe(vector<vector<int>& >timetable, int subject, int room, int session) {
    // Check if the slot is empty
    return timetable[session][room] == -1;
}


void printTimetable(vector<vector<int>>& timetable) {
   for (int session = 0; session < SESSIONS; ++session) {
        cout << "Session " << session + 1 << ":\n";
        for (int room = 0; room < ROOMS; ++room) {
            cout << "Room " << room + 1 <<" : ";
            if (timetable[session][room] != -1) {
                cout << "Subject " << timetable[session][room] + 1 << endl;
            } else {
                cout << "Empty\n";
            }
        }
        cout << endl;
    }
}


bool solve(vector<vector<int>>& timetable, int subjects[], int subjectIndex) {
    if (subjectIndex == SUBJECTS) {
        return true; 
    }

    for (int session = 0; session < SESSIONS; ++session) {
        for (int room = 0; room < ROOMS; ++room) {
            if (isSafe(timetable, subjects[subjectIndex], room, session)) {
            timetable[session][room] = subjects[subjectIndex];

                if (solve(timetable, subjects, subjectIndex + 1)) {
                    return true; 
                }

                
                timetable[session] [room] = -1;
            }
        }
    }

    return false;
}


void Timetable(int subjects[]) {
    vector<vector<int>> timetable(SESSIONS, vector<int>(ROOMS, -1));

    if (solve(timetable, subjects, 0)) {
        cout << "Timetable Schedule:\n";
        printTimetable(timetable);
    } else {
        cout << "No feasible timetable exists.\n";
    }
}

int main() {
  
    int subjects[SUBJECTS] = {0, 1, 2, 3, 4};

    Timetable(subjects);

    return 0;
}
