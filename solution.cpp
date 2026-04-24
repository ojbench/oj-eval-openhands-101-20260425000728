
#include <iostream>
using namespace std;

int main() {
    long long a, b, c, d, e, f;
    cin >> a >> b >> c >> d >> e >> f;
    
    // Calculate total seconds in one day
    long long day_seconds = a * b * c;
    
    // Calculate current time in seconds
    long long current_seconds = f * b * a + e * a + d;
    
    // Search for the smallest s > 0 where hour == minute == second
    for (long long s = 1; s <= day_seconds; s++) {
        long long total_seconds = current_seconds + s;
        
        // Calculate the values of each pointer
        long long second_value = total_seconds % a;
        long long minute_value = (total_seconds / a) % b;
        long long hour_value = (total_seconds / (a * b)) % c;
        
        // Check if all three values are equal
        if (second_value == minute_value && minute_value == hour_value) {
            cout << s << endl;
            return 0;
        }
    }
    
    return 0;
}
