#include <iostream>
#include <Windows.h>
using namespace std;
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	//первое задание
	
	//int sec = 0;
	//std::cin >> sec;
	//int chas = sec / 3600;
	//int min = (sec - chas * 3600) / 60;
	//std::cout << chas << " hours" << '\n';
	//std::cout << min << " minute" << '\n';
	//std::cout << sec << " seconds" << '\n';
	
	//третье задание
	
	//int distance = 0;
	//float time_m = 0;
	//std::cin >> distance;
	//std::cin >> time_m;
	//int time_s = time_m * 60;
	//int speed = distance / time_s;
	//std::cout << speed << " m/s" << '\n';

	// четвертое задание
	//int days;
	//cin >> days;
	//int weeks = days / 7;
	//int remainingDays = days % 7;
	//cout << weeks << " week and " << remainingDays << " day";

	// пятое задание
	//int s;
	//int t;
	//cin >> s >> t;
	//int v = s / t;
	//cout << v << " m/s" << '\n';

	// шестое задание
	//double s;
	//double fuel;
	//double fuel_price1;
	//double fuel_price2;
	//double fuel_price3;
	//cin >> s >> fuel >> fuel_price1 >> fuel_price2 >> fuel_price3;
	//double fuel_used = s * fuel / 100;
	//double cos1 = fuel_used * fuel_price1;
	//double cos2 = fuel_used * fuel_price2;
	//double cos3 = fuel_used * fuel_price3;
	//cout << "Порівняльна таблиця вартості поїздки:\n";
	//cout << "| Вид бензину | Ціна (грн/л) | Вартість |\n";
	//cout << "|        1    | " << fuel_price1 << " | " << cos1 << " | \n";
	//cout << "|        2    | " << fuel_price2 << " | " << cos2 << " | \n";
	//cout << "|        3    | " << fuel_price3 << " | " << cos3 << " | \n";

	// седьмое задание
	int totalSeconds;
	cin >> totalSeconds;
	int hours = totalSeconds / 3600;
	int minutes = (totalSeconds % 3600) / 60;
	int seconds = totalSeconds % 60;
	cout << "Поточний час: ";
	cout << hours << " год " << minutes << " хв " << seconds << " сек\n";
	int secondsInDay = 24 * 3600;
	int remaining = secondsInDay - totalSeconds;
	int remHours = remaining / 3600;
	int remMinutes = (remaining % 3600) / 60;
	int remSeconds = remaining % 60;
	cout << "До опівночі залишилось: ";
	cout << remHours << " год " << remMinutes << " хв " << remSeconds << " сек\n";

}