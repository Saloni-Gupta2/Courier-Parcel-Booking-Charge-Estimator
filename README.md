📦 Courier Booking Desk System
A Console-Based Courier Booking Management System developed in C++ using Object-Oriented Programming concepts and File Handling.

🎯 Project Overview
This project simulates a courier booking desk where users can:

Book new courier parcels
Generate unique Tracking IDs automatically
Calculate courier charges based on service type
Search bookings using Tracking ID
View all stored bookings
Store booking records permanently in a text file
🚀 Features
✅ New Parcel Booking

✅ Automatic Tracking ID Generation

✅ Local Service Booking

✅ Domestic Service Booking

✅ Express Service Booking

✅ Charge Calculation

✅ Search Booking by Tracking ID

✅ Display All Bookings

✅ File Storage using Text File

🛠 Technologies Used
C++
Object-Oriented Programming (OOP)
Function Overloading
Structures
Static Variables
File Handling (ifstream & ofstream)
📚 OOP Concepts Used
1. Structure
struct Parcel
Used to store parcel information such as:

Tracking ID
Sender Name
Receiver Name
Weight
Dimensions
Service Type
Distance
Charge
2. Class
class BookingDesk
Used to manage all booking-related operations.

3. Function Overloading
Three versions of the same function are used:

calculateCharge(weight);
calculateCharge(weight, distance);
calculateCharge(weight, distance, speedFactor);
Purpose:

Local Service Charge
Domestic Service Charge
Express Service Charge
4. Static Variable
static int counter;
Used for automatic tracking ID generation.

Example:

TRK1001
TRK1002
TRK1003
💰 Charge Calculation
Local Service
Charge = Weight × 50
Domestic Service
Charge = (Weight × 50) + (Distance × 0.5)
Express Service
Charge = (Weight × 50) + (Distance × 0.5) + (Speed Factor × 100)
📂 File Handling
Booking records are stored in:

booking.txt
Example Record:

TRK1001|Rahul|Aman|5|20|15|10|Local|0|250
File Handling Functions Used:

ofstream
ifstream
📋 Menu Options
1. New Booking
2. Search Booking
3. Display All Bookings
4. Exit
🔄 Program Flow
Start
   ↓
Display Menu
   ↓
User Choice
   ↓
New Booking / Search / Display
   ↓
Store or Retrieve Data
   ↓
Display Result
   ↓
Exit
📸 Sample Output
================================
       COURIER RECEIPT
================================
Tracking ID : TRK1001
Sender      : Rahul
Receiver    : Aman
Service     : Domestic
Charge      : Rs. 450.00
================================
Booking Saved Successfully!
📖 Learning Outcomes
Through this project, the following concepts were implemented:

Object-Oriented Programming
Function Overloading
Static Data Members
Structures
File Handling
Menu Driven Programming
Data Storage and Retrieval
👩‍💻 Author
Saloni

BCA Student

Mini Project: Courier Booking Desk System

⭐ Future Enhancements
Update Booking Details
Delete Booking Record
Admin Login System
Date & Time Tracking
GUI Version
Database Integration (MySQL/SQLite)
