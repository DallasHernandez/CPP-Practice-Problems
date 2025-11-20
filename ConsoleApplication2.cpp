#include <iomanip>
#include <iostream>
using namespace std;
int main()
{
	int travel_location, passenger_age, travel_distance;
	int travel_day, baggage;

	char all_inclusive, is_member, flight_hotel_only;

	double base_cost = 0, surcharge_cost = 0, discount = 0, baggage_fee = 0, total_cost = 0, allinclusive_cost = 0;

	cout << "Please enter travel location 1 = Beach 2 = Mountains 3 = Desert" << endl;
	cin >> travel_location;

	cout << "Please enter passanger age" << endl;
	cin >> passenger_age;

	cout << "Please enter travel distance in miles" << endl;
	cin >> travel_distance;

	cout << " What day will you be traveling? 1 = Weekday 2 = Weekend" << endl;
	cin >> travel_day;

	cout << "What is your baggage?" << endl;
	cin >> baggage;

	cout << "Is your trip all inclusive?" << endl;
	cin >> all_inclusive;

	cout << "Are you a member of the travel club?" << endl;
	cin >> is_member;

	cout << "Is your trip Flight & Hotel only?" << endl;
	cin >> flight_hotel_only;

	switch (travel_location)
	{
	case 1: // beach

		base_cost = travel_distance * 1.2;

		if (passenger_age <= 10 || passenger_age >= 65)
		{
			discount = base_cost * .2;
		}
		if (travel_distance < 100)
		{
			base_cost = 100;
		}
		if (travel_day == '2')
		{
			surcharge_cost = base_cost * .15;
		}
		if (baggage > 10)
		{
			baggage_fee = (baggage - 10) * 1;
		}
		if (all_inclusive == 'Y' || all_inclusive == 'y')
		{
			allinclusive_cost = base_cost * 2.0;
		}
		if (is_member == 'Y' || is_member == 'y')
		{
			discount = base_cost * .10;
		}
		if (flight_hotel_only == 'Y' || flight_hotel_only == 'y')
		{
			discount = base_cost * .10;
		}
		break;

	case 2: // mountains

		base_cost = travel_distance * 2.0;

		if (passenger_age <= 10 || passenger_age >= 65)
		{
			discount = base_cost * .2;
		}
		if (travel_distance < 100)
		{
			base_cost = 100;
		}
		if (travel_day == '2')
		{
			surcharge_cost = base_cost * 15;
		}
		if (baggage > 10)
		{
			baggage_fee = (baggage - 10) * 1;
		}
		if (all_inclusive == 'Y' || all_inclusive == 'y')
		{
			allinclusive_cost = base_cost * 2.0;

		}
		if (is_member == 'Y' || is_member == 'y')
		{
			discount = base_cost * .10;
		}
		if (flight_hotel_only == 'Y' || flight_hotel_only == 'y')
		{
			discount = base_cost * .10;
		}
		break;

	case 3: // desert

		base_cost = travel_distance * .08;

		if (passenger_age <= 10 || passenger_age >= 65)
		{
			discount = base_cost * 2.0;

		}
		if (travel_distance < 100)
		{
			base_cost = 100;
		}
		if (travel_day == '2')
		{
			surcharge_cost = base_cost * .15;

		}
		if (baggage < 10)
		{
			baggage_fee = (baggage - 10) * 1;
		}
		if (all_inclusive == 'Y' || all_inclusive == 'y')
		{
			allinclusive_cost = base_cost * 2.0;

		}
		if (is_member == 'Y' || is_member == 'y')
		{
			discount = base_cost * .10;
		}
		if (flight_hotel_only == 'Y' || flight_hotel_only == 'y')
		{
			discount = base_cost * .10;
		}
		break;


		
	}

	total_cost = base_cost + surcharge_cost - discount + baggage_fee;

	cout << fixed << setprecision(2) << endl;
	cout << "Your total cost for your trip is $" << total_cost << endl;

	return 0;







  
}

  