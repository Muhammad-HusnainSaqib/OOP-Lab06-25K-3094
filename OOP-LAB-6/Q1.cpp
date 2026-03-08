#include <iostream>
using namespace std;

class WeatherStats {
private:
    int* temps;
    int size;

public:
    // Constructor
    WeatherStats(int t[], int s) {
        size = s;
        temps = new int[size];
        for (int i = 0; i < size; i++) {
            temps[i] = t[i];
        }
    }

    // Static function to calculate average
    static double calculateAverageTemperature(int arr[], int n) {
        double sum = 0;

        for (int i = 0; i < n; i++) {
            sum += arr[i];
        }

        return sum / n;
    }

    // Const function for fluctuation
    int getTemperatureFluctuation() const {
        int highest = temps[0];
        int lowest = temps[0];

        for (int i = 1; i < size; i++) {
            if (temps[i] > highest)
                highest = temps[i];

            if (temps[i] < lowest)
                lowest = temps[i];
        }

        return highest - lowest;
    }
};

int main() {

    int temperatures[] = {30, 32, 29, 35, 31};
    int n = 5;

    // Static function call
    double avg = WeatherStats::calculateAverageTemperature(temperatures, n);

    WeatherStats ws(temperatures, n);

    cout << "Average Temperature: " << avg << endl;
    cout << "Temperature Fluctuation: " << ws.getTemperatureFluctuation() << endl;

    return 0;
}
