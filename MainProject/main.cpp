#include "Student.h"

//void print(Student student) {
//	cout << " In print function:\n";
//	cout << student.toString() << endl;
//}

Student getBestStudent() {
	Student alex(123, "Alex", 14, 9, 'A', 10, true);
	return alex;
}



int main() {
	Student alex(123, "Alex", 14, 9, 'A',  true);
	Student vlad = alex;

	Student vlad = getBestStudent();
	cout << vlad.toString() << endl;
	cout << getBestStudent().toString << endl;	
	Student vlad;


	vlad = alex;

	Student* ptr = new Student(123, "Alex", 14, 9, 'A', 10, true);

	cout << "before: ";
	cout << alex.toString() << endl;
	cout << vlad.toString() << endl;

	alex.id = 1;	

	cout << "after: ";
	cout << alex.toString() << endl;
	cout << vlad.toString() << endl;

	return 0;
}