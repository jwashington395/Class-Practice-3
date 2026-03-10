#include <iostream>
#include <string>
using namespace std;

class Mobile 
{
private:
	string brand_name;
	float mobile_price;
public:
	Mobile(string brand_name, float mobile_price);
	void setPrice(float mobile_price);
	string getBrand() const;
	float getPrice() const;
};

Mobile::Mobile(string brand_name, float mobile_price) 
{
	this->brand_name = brand_name;
	this->mobile_price = mobile_price;
}

void Mobile::setPrice(float mobile_price) 
{
	this->mobile_price = mobile_price;
}

string Mobile::getBrand() const 
{
	return brand_name;
}

float Mobile::getPrice() const 
{
	return mobile_price;
}

int main() 
{
	Mobile phone_1("Samsung", 25000);
	float input_price;

	cout << "Brand Name: " << phone_1.getBrand() << endl;
	cout << "Original Price: $" << phone_1.getPrice() << endl;

	cout << "Update price: $";
	cin >> input_price;

	phone_1.setPrice(input_price);

	cout << "Brand Name: " << phone_1.getBrand() << endl;
	cout << "New price: $" << phone_1.getPrice() << endl;

	return 0;
}