#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int year, month, day;
    cout << "Enter date (YYYY MM DD): ";
    if (!(cin >> year >> month >> day)) {
        return 1;
    }

    unsigned int tm_year = static_cast<unsigned int>(year - 1900);
    unsigned int tm_mon  = static_cast<unsigned int>(month - 1);
    unsigned int tm_mday = static_cast<unsigned int>(day);

    unsigned int dateVal = 38575329u;
    dateVal += ((tm_year ^ 81289440u) << 3u) * 0x45d9f3b;
    dateVal += ((tm_mday ^ 21012333u) << 1u) * 0x1b3d3b1;
    dateVal += ((tm_mon  ^ 21314141u) << 5u) * 0x99e3e21;
    dateVal ^= 12392914;

    unsigned int chosen = dateVal % 30u;
    int startMin = 15 + static_cast<int>(chosen);
    int endMin   = 16 + static_cast<int>(chosen);

    cout << "3:" << setw(2) << setfill('0') << startMin << ":00 AM"
         << " - 3:" << setw(2) << setfill('0') << endMin << ":00 AM (GMT+8)\n";

    return 0;
}
