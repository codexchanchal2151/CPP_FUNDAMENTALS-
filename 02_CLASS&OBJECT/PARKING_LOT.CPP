#include <iostream>
#include <string>

using namespace std;

class ParkingLot {
private:
    int totalSlots;
    int occupiedSlots;
    double ratePerHour;

public:
    ParkingLot(int slots, double hourlyRate) {
        totalSlots = (slots > 0) ? slots : 0;
        occupiedSlots = 0;
        ratePerHour = (hourlyRate >= 0.0) ? hourlyRate : 0.0;
    }

    bool parkVehicle(const string& vehicleNumber) {
        if (occupiedSlots >= totalSlots) {
            cout << "Parking full! Cannot park " << vehicleNumber << ".\n";
            return false;
        }
        occupiedSlots++;
        cout << "Vehicle " << vehicleNumber << " parked. Available slots: "
             << getAvailableSlots() << "\n";
        return true;
    }

    double releaseVehicle(const string& vehicleNumber, int hoursParked) {
        if (occupiedSlots <= 0) {
            cout << "Parking lot is already empty.\n";
            return 0.0;
        }
        if (hoursParked < 1) {
            hoursParked = 1; // Minimum 1 hour billing
        }
        occupiedSlots--;
        double fee = hoursParked * ratePerHour;
        cout << "Vehicle " << vehicleNumber << " exited after " << hoursParked
             << " hour(s). Fee: Rs. " << fee << "\n";
        return fee;
    }

    int getAvailableSlots() const {
        return totalSlots - occupiedSlots;
    }

    void displayStatus() const {
        cout << "\n--- Parking Lot Status ---\n";
        cout << "Total Slots    : " << totalSlots << "\n";
        cout << "Occupied Slots : " << occupiedSlots << "\n";
        cout << "Available Slots: " << getAvailableSlots() << "\n";
        cout << "Hourly Rate    : Rs. " << ratePerHour << "\n";
        cout << "--------------------------\n";
    }
};

int main() {
    ParkingLot lot(5, 30.0);

    lot.parkVehicle("MH12AB1234");
    lot.parkVehicle("DL01CD5678");
    lot.displayStatus();

    lot.releaseVehicle("MH12AB1234", 3);
    lot.displayStatus();

    return 0;
}
