#include <iostream>

#include "dayone.hpp"
#include "daytwo.hpp"
#include "daythree.hpp"
#include "dayfour.hpp"

using namespace std;

int main(){
	system("cls");
	system("clear");
	cout << "Advent of Code 2026" << endl;

	DayOne::dayone();
	DayTwo::go();
	DayThree::go();
	DayFour::go();	
}
