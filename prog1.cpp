#include <iostream>
#include <string>

using namespace std;

class Train
{
private:
    int trainNumber;
    string trainName;
    string source;
    string destination;
    string trainTime;

public:

    Train()
    {
        trainNumber = 0;
        trainName = "";
        source = "";
        destination = "";
        trainTime = "";
    }

    Train(int train_number, string train_name, string src, string dest, string train_time)
    {
        trainNumber = train_number;
        trainName = train_name;
        source = src;
        destination = dest;
        trainTime = train_time;
    }

    void setTrainDetails()
    {
        cout << "Enter Train Number: ";
        cin >> trainNumber;
        cin.ignore();

        cout << "Enter Train Name: ";
        getline(cin, trainName);

        cout << "Enter Source: ";
        getline(cin, source);

        cout << "Enter Destination: ";
        getline(cin, destination);

        cout << "Enter Train Time: ";
        getline(cin, trainTime);
    }

    void getTrainDetails()
    {
        cout << "Train Number: " << trainNumber << endl;
        cout << "Train Name: " << trainName << endl;
        cout << "Source: " << source << endl;
        cout << "Destination: " << destination << endl;
        cout << "Train Time: " << trainTime << endl;
    }

    int getTrainNumber()
    {
        return trainNumber;
    }
};

class RailwaySystem : public Train
{
private:
    Train trains[100];
    int totalTrains;

public:

    RailwaySystem()
    {
        totalTrains = 0;
    }

    void addTrain()
    {
        cout<< endl << "Enter details for Train " << totalTrains + 1 << ": "<<endl;
        trains[totalTrains].setTrainDetails();
        totalTrains++;
    }

    void displayAllTrains()
    {
        if (totalTrains == 0)
        {
            cout << "No train records available!"<<endl;
            return;
        }

        for (int i = 0; i < totalTrains; i++)
        {
            cout << endl <<"Train " << i + 1 << " details:"<<endl;
            trains[i].getTrainDetails();
        }
    }
    
    void searchTrainByNumber(int search_train_number)
    {
        bool found = false;

        for (int i = 0; i < totalTrains; i++)
        {
            if (trains[i].getTrainNumber() == search_train_number)
            {
                cout << endl << "Train Found!"<<endl;
                trains[i].getTrainDetails();
                found = true;
                break;
            }
        }

        if (!found)
        {
            cout << "Train with number " << search_train_number << " not found!!!"<<endl;
        }
    }
};

int main()
{
    RailwaySystem system;
    int choice;

    cout << "Enter at least 3 train records initially: "<<endl;

    for (int i = 0; i < 3; i++)
    {
        system.addTrain();
    }

    do
    {
        cout<< endl << "===== Railway Reservation System Menu ====="<<endl;
        cout << "Press 1 for Add New Train Record"<<endl;
        cout << "Press 2 for Display All Train Records"<<endl;
        cout << "Press 3 for Search Train by Number"<<endl;
        cout << "Press 4 for Exit"<<endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            system.addTrain();
            break;

        case 2:
            system.displayAllTrains();
            break;

        case 3:
        {
            int search_train_number;
            cout << "Enter Train Number to search train: ";
            cin >> search_train_number;
            system.searchTrainByNumber(search_train_number);
            break;
        }

        case 4:
            cout << "Exiting the system."<<endl;
            break;

        default:
            cout << "Invalid choice!!!."<<endl;
        }

    } while (choice != 4);

    return 0;
}