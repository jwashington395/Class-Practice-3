#include <iostream>
using namespace std;

class Exam 
{
private:
	float marks;
public:
	void setMarks(float marks);
	float getMarks() const;
};

void Exam::setMarks(float marks) 
{
	this->marks = marks;
}

float Exam::getMarks() const 
{
	return marks;
}

int main() 
{
	Exam student_1;

	float input_marks;

	cout << "Enter marks for student: ";
	cin >> input_marks;

	student_1.setMarks(input_marks);

	cout << "Student marks: " << student_1.getMarks() << endl;

	return 0;
}