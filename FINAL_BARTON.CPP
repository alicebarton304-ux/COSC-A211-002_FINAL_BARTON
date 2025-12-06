#include <iostream>
#include <string>
using namespace std;

const int NUM_WEEKS = 4;

// Prompts user for their growth goal for each platform
int getGoal(string platform) {
    int goal;
    cout << "Enter your " << platform << " total follower growth goal for " 
         << NUM_WEEKS << " weeks: ";
    cin >> goal;
    return goal;
}
// Prompts user for weekly growth and returns total growth for Instagram
int getInstagramGrowth() {
    int weekly[NUM_WEEKS];
    int total = 0;
    
    cout << "\n=== Instagram Weekly Growth ===" << endl;
    for (int i = 0; i < NUM_WEEKS; i++) {
        cout << "Week " << (i+1) << " Instagram new followers: ";
        cin >> weekly[i];
        total += weekly[i];
    }
    return total;
} // Prompts user for weekly growth and returns total growth for Spotify
int getSpotifyGrowth() {
    int weekly[NUM_WEEKS];
    int total = 0;
    
    cout << "\n=== Spotify Weekly Growth ===" << endl;
    for (int i = 0; i < NUM_WEEKS; i++) {
        cout << "Week " << (i+1) << " Spotify new followers: ";
        cin >> weekly[i];
        total += weekly[i];
    }
    return total;
}
// Prompts user for weekly growth and returns total growth for TikTok
int getTikTokGrowth() {
    int weekly[NUM_WEEKS];
    int total = 0;
    
    cout << "\n=== TikTok Weekly Growth ===" << endl;
    for (int i = 0; i < NUM_WEEKS; i++) {
        cout << "Week " << (i+1) << " TikTok new followers: ";
        cin >> weekly[i];
        total += weekly[i];
    }
    return total;
}
// Displays the results for each platform
void showResults(int iGoal, int iTotal, int sGoal, int sTotal, int tGoal, int tTotal) {
    cout << "\n===== RESULTS =====" << endl;
    cout << "Instagram: " << iTotal << "/" << iGoal << endl;
    cout << "Spotify: " << sTotal << "/" << sGoal << endl;
    cout << "TikTok: " << tTotal << "/" << tGoal << endl;
}
// Determines which platform had the highest growth
string getTopPlatform(int iTotal, int sTotal, int tTotal) {
    int maxGrowth = iTotal;
    string top = "Instagram";
    
    if (sTotal > maxGrowth) {
        maxGrowth = sTotal;
        top = "Spotify";
    }
    if (tTotal > maxGrowth) {
        maxGrowth = tTotal;
        top = "TikTok";
    }
    return top + " (" + to_string(maxGrowth) + ")";
}
// Main function to run the program
int main() {
    cout << "=== Social Media Growth Tracker ===\n" << endl;
    // Get all goals first
    int iGoal = getGoal("Instagram");
    int sGoal = getGoal("Spotify"); 
    int tGoal = getGoal("TikTok");

    // Get all platform growth totals
    int iTotal = getInstagramGrowth();
    int sTotal = getSpotifyGrowth();
    int tTotal = getTikTokGrowth();
    // Show results
    showResults(iGoal, iTotal, sGoal, sTotal, tGoal, tTotal);

    // Show biggest growth winner
    cout << "\n Biggest growth: " << getTopPlatform(iTotal, sTotal, tTotal) << endl;

    return 0;
}
