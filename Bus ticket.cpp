#include <iomanip>
#include  <iostream>
using namespace std;
int main()
{
	int transportation_type, passenger_age, travel_distance;
	int travel_day, travel_hour, baggage;
	char class_code, is_student, is_member;

	cout << "Please enter transportion type 1 = Bus 2 = Train 3 = Flight" << endl;
	cin >> transportation_type;

	double base_fare = 0, surcharge_fare = 0, discount = 0;
	double baggage_fee, total_cost; 
	
	cout << "Please enter transportion type 1 = Bus 2 = Train 3 = Flight" << endl;
	cin >> transportation_type;

	cout << "Please enter Passenger Age" << endl;
	cin >> passenger_age;

	cout << "Please enter travel distance" << endl;
	cin >> travel_distance;

	cout << "Please enter Travel day 1 = weekday 2 = weekend" << endl;
	cin >> travel_day;

	cout << "Please enter travel hour" << endl;
	cin >> travel_hour;

	cout << "Please enter class code S = Sleeper A = AC B = Business N = Normal" << endl;
	cin >> class_code;

	cout << "Please enter baggage weight" << endl;
	cin >> baggage;

	cout << "Is passenger a student?" << endl;
	cin >> is_student;

	cout << "Is passenger a member" << endl;
	cin >> is_member;

	switch (transportation_type)
	{
	case 1: // Bus 

		base_fare = travel_distance * 0.5;

		if (class_code == 'S' || class_code == 's')
		{
			base_fare = base_fare * 1.2;
		}
		if (travel_hour >= 18 || travel_hour <= 22)
		{
			surcharge_fare = base_fare * .15;
		}
		if (passenger_age <= 12 || passenger_age >= 60)
		{
			discount = discount + (base_fare * .5);
		}
		if (is_student == 'Y' || is_student == 'y')
		{
			discount = discount + (base_fare * .15);
		}
		if (base_fare < 2)
		{
			base_fare = 2;
		}
		if (baggage < 10)
		{
			baggage_fee = (baggage - 10) * 1.0;

		}

		break;

	case 2: // Train 

		base_fare = travel_distance * 0.8;

		if (class_code == 'A' || class_code == 'a')
		{
			base_fare = base_fare * 1.5;
		}
		if (travel_hour >= 18 || travel_hour <= 22)
		{
			surcharge_fare = base_fare * .15;
		}
		if (passenger_age <= 12 || passenger_age >= 60)
		{
			discount = discount + (base_fare * .5);
		}
		if (is_student == 'Y' || is_student == 'y')
		{
			discount = discount + (base_fare * .15);
		}
		if (base_fare < 5)
		{
			base_fare = 5;
		}
		if (baggage > 10)
		{
			baggage_fee = (baggage - 10) * 1.0;

		}
		break;

	case 3: // Flight 

		base_fare = base_fare * 2.5;

		if (class_code == 'B' || class_code == 'b')
		{
			base_fare = base_fare * 2.2;
		}
		if (travel_day == 2)
		{
			base_fare = base_fare * .10;
		}
		if (passenger_age <= 12 || passenger_age >= 60)
		{
			discount = discount + (base_fare * .5);
		}
		if (is_student == 'Y' || is_student == 'y')
		{
			discount = discount + (base_fare * .15);
		}
		if (base_fare < 50)
		{
			base_fare = 50;
		}
		if (baggage > 10)
		{
			baggage_fee = (baggage - 10) * .10;
		}

		break;

	}

	total_cost = base_fare + surcharge_fare - discount + baggage_fee;

	cout << fixed << setprecision(2);
	cout << "Final ticket price : $" << total_cost << endl;

	return 0;
	 








}

