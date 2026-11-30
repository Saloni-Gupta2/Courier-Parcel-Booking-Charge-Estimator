#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

struct Parcel
{
    string trackingID;
    string sender;
    string receiver;
    float weight;
    float length, width, height;
    string serviceType;
    float distance;   
    float charge;
};

class BookingDesk
{
private:
    static int counter;

public:
    float calculateCharge(float weight)
    {
        return weight * 50; // Local
    }

    float calculateCharge(float weight, float distance)
    {
        return (weight * 50) + (distance * 0.5); // Domestic
    }

    float calculateCharge(float weight, float distance, float speedFactor)
    {
        return (weight * 50) + (distance * 0.5) + (speedFactor * 100); // Express
    }

    string generateTrackingID()
    {
        return "TRK" + to_string(counter++);
    }

    void newBooking()
    {
        Parcel p;
        int choice;

        p.trackingID = generateTrackingID();

        cout << "\nEnter Sender Name: ";
        cin.ignore();
        getline(cin, p.sender);

        cout << "Enter Receiver Name: ";
        getline(cin, p.receiver);

        cout << "Enter Weight (kg): ";
        cin >> p.weight;

        cout << "Enter Length (cm): ";
        cin >> p.length;

        cout << "Enter Width (cm): ";
        cin >> p.width;

        cout << "Enter Height (cm): ";
        cin >> p.height;

        cout << "\nSelect Service Type\n";
        cout << "1. Local\n";
        cout << "2. Domestic\n";
        cout << "3. Express\n";
        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 1)
        {
            p.serviceType = "Local";
            p.distance = 0;
            p.charge = calculateCharge(p.weight);
        }
        else if (choice == 2)
        {
            p.serviceType = "Domestic";

            cout << "Enter Distance (km): ";
            cin >> p.distance;

            p.charge = calculateCharge(p.weight, p.distance);
        }
        else if (choice == 3)
        {
            p.serviceType = "Express";

            cout << "Enter Distance (km): ";
            cin >> p.distance;

            p.charge = calculateCharge(p.weight, p.distance, 2);
        }
        else
        {
            cout << "Invalid Choice!\n";
            return;
        }

        ofstream file("booking.txt", ios::app);

        file << p.trackingID << "|"
             << p.sender << "|"
             << p.receiver << "|"
             << p.weight << "|"
             << p.length << "|"
             << p.width << "|"
             << p.height << "|"
             << p.serviceType << "|"
             << p.distance << "|"
             << p.charge << endl;

        file.close();

        cout << "\n================================\n";
        cout << "        COURIER RECEIPT\n";
        cout << "================================\n";
        cout << "Tracking ID : " << p.trackingID << endl;
        cout << "Sender      : " << p.sender << endl;
        cout << "Receiver    : " << p.receiver << endl;
        cout << "Service     : " << p.serviceType << endl;
        cout << "Charge      : Rs. " << fixed << setprecision(2)
             << p.charge << endl;
        cout << "================================\n";
        cout << "Booking Saved Successfully!\n";
    }

    void searchBooking()
    {
        string searchID;
        string line;

        cout << "\nEnter Tracking ID: ";
        cin >> searchID;

        ifstream file("booking.txt");

        bool found = false;

        while (getline(file, line))
        {
            if (line.find(searchID) == 0)
            {
                cout << "\nBooking Found:\n";
                cout << line << endl;
                found = true;
                break;
            }
        }

        file.close();

        if (!found)
        {
            cout << "No booking found!\n";
        }
    }

    void displayAllBookings()
    {
        ifstream file("booking.txt");
        string line;

        cout << "\n===== ALL BOOKINGS =====\n";

        while (getline(file, line))
        {
            cout << line << endl;
        }

        file.close();
    }
};

int BookingDesk::counter = 1001;

int main()
{
    BookingDesk desk;
    int choice;

    do
    {
        cout << "\n================================\n";
        cout << "      COURIER BOOKING DESK\n";
        cout << "================================\n";
        cout << "1. New Booking\n";
        cout << "2. Search Booking\n";
        cout << "3. Display All Bookings\n";
        cout << "4. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            desk.newBooking();
            break;

        case 2:
            desk.searchBooking();
            break;

        case 3:
            desk.displayAllBookings();
            break;

        case 4:
            cout << "Thank You!\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}