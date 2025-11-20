#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main()
{
	int appointment_time, appointment_date, service_type;
	string referral_needed;
	double base_cost = 0, surcharge_cost = 0, total_cost = 0;
	string slot_time;

	cout << "Enter service type 1 = General 2 = Emergency 3 = Speciality" << endl;
	cin >> service_type;

	cout << "Enter appointment date 1=Mon 2=Tues 3=Wed 4=Thur 5=Fri 6=Sat 7=Sun" << endl;
	cin >> appointment_date;

	cout << "Enter appointment time (0-23)" << endl;
	cin >> appointment_time;

	//General Service 
	if (service_type = 1)
	{
		base_cost = 80;

		//weekend surcharge
		if (appointment_date == 6 || appointment_date == 7)
		{
			total_cost = surcharge_cost + 20;


		}
		//decide next slot time
		if (appointment_time < 9)
		{
			string day_text;

			switch (appointment_date)
			{
			case 1: day_text = "Mon";
				break;
			case 2: day_text = "Tues";
				break;
			case 3: day_text = "Wed";
				break;
			case 4: day_text = "Thur";
				break;
			case 5: day_text = "Fri";
				break;
			case 6: day_text = "Sat";
				break;
			case 7: day_text = "Sun";
				break;
			}
			slot_time = day_text + " " + to_string(appointment_time + 1) + ":00";
		}
		else
		{
			int next_day = (appointment_date % 7) + 1;
			string day_text = "??";

			switch (next_day)
			{
			case 1: day_text = "Mon";
				break;
			case 2: day_text = "Tues";
				break;
			case 3: day_text = "Wed";
				break;
			case 4: day_text = "Thur";
				break;
			case 5: day_text = "Fri";
				break;
			case 6: day_text = "Sat";
				break;
			case 7: day_text = "Sun";
				break;
			}
			slot_time = day_text + "9:00";
		}
		if (service_type == 2)
		{
			base_cost = 250;

			//nighttime surcharge(22:00-05:59)
			if (appointment_time > 22 || appointment_time < 6)
			{
				surcharge_cost = surcharge_cost + 50;
			}

			slot_time = "Immediately";
		}
		else if (service_type = 3) // Specialist 
		{
			base_cost = 150;

			cout << "Do you have a referral? Y or N" << endl;
			cin >> referral_needed;

			if (referral_needed == "N" || referral_needed == "n")
			{
				surcharge_cost = surcharge_cost + 40;
			}
			//Weeekend handling moved to Mon 10:00

			if (appointment_date == 6 || appointment_date == 7)
			{
				slot_time = "10:00";
			}
			else
			{
				//Weekly hours 10-16
				if (appointment_time < 10)
				{
					string day_text = "??";

					switch (appointment_date)
					{
					case 1: day_text = "Mon";
						break;
					case 2: day_text = "Tues";
						break;
					case 3: day_text = "Wed";
						break;
					case 4: day_text = "Thur";
						break;
					case 5: day_text = "Fri";
						break;
					case 6: day_text = "Sat";
						break;
					case 7: day_text = "Sun";
						break;
					}
					slot_time = day_text + "10:00";
				}
				else if (appointment_time >= 10 || appointment_time < 16)
				{
					string day_text = "??";

					switch (appointment_date)
					{
					case 1: day_text = "Mon";
						break;
					case 2: day_text = "Tues";
						break;
					case 3: day_text = "Wed";
						break;
					case 4: day_text = "Thur";
						break;
					case 5: day_text = "Fri";
						break;
					case 6: day_text = "Sat";
						break;
					case 7: day_text = "Sun";
						break;
					}
					slot_time = day_text + " " + to_string(appointment_time + 1) + ":00";
				}
				else
				{

					int next_day = (appointment_date % 7) + 1;

					if (next_day == 6 || next_day == 7)
					{
						next_day = 1; // push to Monday
					}
					string day_text = "??";

					switch (appointment_date)
					{
					case 1: day_text = "Mon";
						break;
					case 2: day_text = "Tues";
						break;
					case 3: day_text = "Wed";
						break;
					case 4: day_text = "Thur";
						break;
					case 5: day_text = "Fri";
						break;
					case 6: day_text = "Sat";
						break;
					case 7: day_text = "Sun";
						break;
					}

					slot_time = day_text + "10:00";

				}
			}
			




		}
	}
	else
	{
		cout << "Invalid service entry" << endl;

		return 0;
	}
	total_cost = base_cost + surcharge_cost;

	cout << fixed << setprecision(2) << endl;
	cout << "\n--- Apointment Summary ---" << endl;
	cout << "Total Cost" << total_cost << endl;
	cout << "Surcharge Cost" << surcharge_cost << endl;
	cout << "Base Cost" << base_cost << endl;
	cout << "Next Slot" << slot_time << endl;

	return 0;

}    

		


