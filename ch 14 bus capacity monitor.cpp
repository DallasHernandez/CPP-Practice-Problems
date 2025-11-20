#include <iostream>
using namespace std;
int main()
{
	int capacity, stops;

	cout << "Enter the bus capacity" << endl;
	cin >> capacity;

	cout << "Enter number of stops" << endl;
	cin >> stops;

	int people = 0;
	int maxPeople = 0;
	int violations = 0;
	int safeCount = 0;
	int longestSafe = 0;

	cout << "\nEnter passenger change at each stop using + for boarding, - for leaving" << endl;

	for (int stop = 1; stop <= stops; stop++)
	{
		int change;
		cout << "Stop " << stop << ":";
		cin >> change;

		people += change;

		if (people < 0)
		{
			people = 0;
		}
		if (people > maxPeople)

		{
			people = maxPeople;
		}
		if (people < capacity)
		{
			safeCount++;
		}
		if (safeCount > longestSafe)
		{
			longestSafe = safeCount;
		}
		else
		{
			violations++;
			safeCount = 0;
		}
	}
	cout << "\nTrip Summary\n";
	cout << "Maximum Occupancy" << maxPeople << endl;
	cout << "Number of Violations" << violations << endl;
	cout << "Longest Safe Streak" << longestSafe << endl;

	return 0;





}

 