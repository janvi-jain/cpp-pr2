#include<iostream>
using namespace std;
class Train {
    private : 
    int trainNumber;
    string trainName;
    string source;
    string destination;
    string trainTime;

    public :
    void setTrainData (int trainNumber,string trainName,string source,string destination,string trainTime) {
        this->trainNumber = trainNumber;    
        this->trainName = trainName;       
        this->source = source;    
        this->destination = destination;    
        this->trainTime = trainTime;    
    }

    void getTrainData () {
        cout << "Train Number : " << this->trainNumber << endl;
        cout << "Train Name : " << this->trainName << endl;
        cout << "Source : " << this->source << endl;
        cout << "Destination : " << this->destination << endl;
        cout << "Train Time : " << this->trainTime << endl;
        cout << "------------------\n\n";
    }

    int getTrainNumber () {
        return this->trainNumber;
    }

};

int main () {
    int choice, idx = 0;
    Train trains[50];

    do {    
        cout << "--- Railway Reservation System Menu ---" << endl;
        cout << "Enter 1 to Add New Train Record" << endl;
        cout << "Enter 2 to Display All Train Records" << endl;
        cout << "Enter 3 to Search Train by Number" << endl;
        cout << "Enter 4 to Exit" << endl;
        cout << "Enter Your choice : ";
        cin >> choice;

        switch (choice) {
            case 1: {
            int trainNumber;
            string trainName,source,destination,trainTime;
            
            cout << "Enter Your Train Number : ";
            cin >> trainNumber;
            cin.ignore();
            cout << "Enter Your Train Name : ";
            getline (cin,trainName);
            cout << "Enter Your source : ";
            getline (cin,source);
            cout << "Enter Your destination : ";
            getline (cin,destination);
            cout << "Enter Your Train Time : ";
            getline (cin,trainTime);
            
            trains[idx].setTrainData(trainNumber,trainName,source,destination,trainTime);
            idx++;

            break;
        }
        
            case 2: {
            if (idx == 0) {
                cout << "No data found..." << endl;
            } else {
                cout << "\nAll Train records...\n\n";

                for (int i = 0 ; i < idx ; i++) {
                    trains[i].getTrainData();
                }
            }
            break;
        }

            case 3: {
                int key , flag = 0;
                if (idx == 0) {
                cout << "No data found..." << endl;
                } else {
                    cout << "\nEnter Train Number to search : ";
                    cin >> key;

                for (int i = 0 ; i < idx ; i++) {
                    if (key == trains[i].getTrainNumber()) {
                        trains[i].getTrainData();
                        flag = 1;
                        break;
                    }
                    if (flag == 0) {
                        cout << "\nTrain with number " << key << " not found! " << endl;
                    }
                }
                }
                break;
            }

            case 4: 
                cout << "Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice...";
                break;
        }



    } while (choice != 4);
    



    return 0;

}