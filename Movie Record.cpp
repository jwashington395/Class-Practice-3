#include <iostream>
#include <string>
using namespace std;

class Movie 
{
	private:
		string movie_name;
		float ticket_price;
	public:
		void setMovie(string name, float price);
		void displayMovie();
};

void Movie::setMovie(string name, float price) 
{
	this->movie_name = name;
	this->ticket_price = price;
}

void Movie::displayMovie() 
{
	cout << "Movie Name: " << movie_name << endl;
	cout << "Ticket Price: " << ticket_price << endl;
}

int main() 
{
	Movie movie_1;

	string input_name;
	float input_price;

	cout << "Enter Movie name: ";
	getline(cin, input_name);

	cout << "Enter tickt price: $";
	cin >> input_price;

	movie_1.setMovie(input_name, input_price);
	movie_1.displayMovie();

	return 0;
}
