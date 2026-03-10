#include <iostream>
#include <string>
using namespace std;

class Book 
{
	private:
		string book_title;
		float book_price = 0.0;
	public:
		void setBook(string title, float price);
		void displayBook();
};

void Book::setBook(string title, float price) 
{
	book_title = title;
	book_price = price;
}

void Book::displayBook() 
{
	cout << "Book title: " << book_title << endl;
	cout << "Book price: $" << book_price << endl;
}

int main() 
{
	Book book_1;

	string input_title;
	int input_price;

	cout << "Enter book title: ";
	getline(cin, input_title);

	cout << "Enter book price: $";
	cin >> input_price;

	book_1.setBook(input_title, input_price);
	book_1.displayBook();

	return 0;
}