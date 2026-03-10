#include <iostream>
using namespace std;

class BusSeat 
{
private:
	int seat_number;
public:
	BusSeat(int seat_number);
	int getSeatNumber() const;
};

BusSeat::BusSeat(int seat_number) 
{
	this->seat_number = seat_number;
}

int BusSeat::getSeatNumber() const 
{
	return seat_number;
}

int main() 
{
	BusSeat my_seat(12);

	cout << "My Seat Number: " << my_seat.getSeatNumber() << endl;

	return 0;
}