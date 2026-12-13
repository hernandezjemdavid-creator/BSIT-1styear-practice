#include <iostream>
#include <cstdlib>
#include <vector>
#include <string>

using namespace std;

class Seat{
public:
    int seatNum;
    bool isBooked;
    string customername;
    
    Seat(int num){
        seatNum = num;
        isBooked = false;
        customername = " ";
        }
};

class BookingSystem {
private:
    vector<Seat>seats;
    
public:
    BookingSystem(int totalSeats){
        for (int i = 1; i <= totalSeats; i++){
            seats.push_back(Seat(i));
        }
        
    }
    
    void displaySeats(){
        cout<<"\n===== SEAT STATUS ====="<<endl;
        for (const auto& seat : seats){
            cout<<"Seat #"<<seat.seatNum<<": ";
            if(seat.isBooked){
                cout<<"[BOOKED] by "<<seat.customername<<endl;  
            }else{
                cout<<"[AVAILABLE]"<<endl;
            }
        }
        cout<<"==============="<<endl;
    }
    
    void bookSeat(int seatNum, string name){
    if(seatNum <1|| seatNum > seats.size()){
        cout<<"\nError: Invalid seat number!"<<endl;
        return;
    }
    
    if(seats[seatNum - 1].isBooked){
        cout<<"\n Sorry, Seat #"<<seatNum<<" is already taken!"<<endl;
    }else{
        seats[seatNum - 1].isBooked = true;
        seats[seatNum - 1].customername = name;
        cout<<"\nSuccess: Seat #"<<seatNum<<" has been booked for "<<name<<"!"<<endl;
    }
    
    }
    void cancelBooking(int seatNum){
        if (seatNum< 1 || seatNum > seats.size()){
            cout<<"\nError: Invalid seat number!"<<endl;
        return;
        }
        
        if (!seats[seatNum - 1].isBooked){
            cout <<"\nSeat #" <<seatNum<<" is already available."<<endl;
        }else{
            cout<<"\nSuccess: Booking for Seat #"<<seatNum<<" ("<<seats[seatNum - 1].customername<< ") has been canceled."<<endl;
            seats[seatNum - 1].isBooked = false;
            seats[seatNum - 1].customername = " ";
        } 
    }        
};

int main(){
    BookingSystem system(10);
    int choice;
    int seatNum;
    string customername;
    
    do {
        cout<<"\n*** HOTEL/FLIGHT/THEATER BOOKING SYSTEM***"<<endl;
        cout<<"1. View Seat Status"<<endl;
        cout<<"2. Book a Seat"<<endl;
        cout<<"3. Cancel a Booking"<<endl;
        cout<<"4. Exit"<<endl;
        cout<<"Enter your choice (1-4): ";
        cin>>choice;
        
        switch (choice){
            case 1:
                system.displaySeats();
                break;
            case 2:
                cout<<"Enter seat number to book(1-10): ";
                cin>>seatNum;
                cout<<"Enter customer name: ";
                cin.ignore();
                getline(cin, customername);
                system.bookSeat(seatNum, customername);
                break;
            case 3:
                cout<<"Enter seat number to cancel booking: ";
                cin>>seatNum;
                system.cancelBooking(seatNum);
                break;
            case 4:
                cout<<"Thank you for using the system. Goodbye!"<<endl;
                break;
            default: 
                cout<<"Invalid choice! pumili sa choice kahit ala ka naman sa option nya so please try again pumili ng tama para di masakatan."<<endl;   
        }
    
    }while(choice != 4);
return 0;
}