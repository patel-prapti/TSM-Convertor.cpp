#include <iostream>
using namespace std;

class TimeConverter
{
public:
    void secondsToTime(int totalSeconds)
    {
        int hours = totalSeconds / 3600;
        int minutes = (totalSeconds % 3600)/60;
        int seconds = totalSeconds % 60;

        cout << "HH:MM:SS => "
             << hours << ":" << minutes << ":" << seconds << endl;
    }

    void timeToSeconds(int hours, int minutes, int seconds)
    {
        int totalSeconds = (hours * 3600) + (minutes * 60) + seconds;

        cout << "Total seconds: " << totalSeconds << endl;
    }
};

int main()
{
    TimeConverter t;

    int totalSeconds;
    cout << "Enter total seconds: ";
    cin >> totalSeconds;

    t.secondsToTime(totalSeconds);

    int h, m, s;
    cout << "Enter hours: ";
    cin >> h;

    cout << "Enter minutes: ";
    cin >> m;

    cout << "Enter seconds: ";
    cin >> s;

    t.timeToSeconds(h, m, s);

    return 0;
}
