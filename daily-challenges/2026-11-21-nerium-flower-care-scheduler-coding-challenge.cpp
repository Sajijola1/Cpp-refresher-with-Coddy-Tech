// Problem:  Nerium Flower Care Scheduler | Coding Challenge
// Category: daily-challenges
// Link:     https://coddy.tech/challenges/nerium_flower_care_scheduler_cpp?daily=true
// Date:     2026-12-11

#include <vector>
#include <string>

using namespace std;
string neriumScheduler(vector<string> activities, int numDays) {
        // Write code here
        string schedule = "";
    for (int i = 0; i < numDays; i++) {
        if(activities[i-1] == activities[i]) {
            schedule += "Day " + to_string(i+1) + ": Skipped" + "\n";
        }
        else if(activities[i-1] == "trimming" && activities[i] == "watering") {
            schedule += "Day " + to_string(i+1) + ": Skipped" + "\n";
        }
        else if(activities[i] == "fertilizing" && activities[i+1] == "fertilizing") {
            schedule += "Day " + to_string(i+1) + ": " + activities[i] + "\n";i++;            
            schedule += "Day " + to_string(i+1) + ": Skipped" + "\n";
        }
        
        else {
        schedule += "Day " + to_string(i+1) + ": " + activities[i] + "\n";
        }
    }
    return schedule;
}
