#include <iostream>
#include <fstream>
#include <vector>

#include "cutil"

#include "dayone.hpp"

using namespace std;

namespace DayOne {

	void partOne(){

		cout << "\t\tPart One\n";

	}


	void partTwo(){

		cout << "\t\tPart Two\n";

	}

	void dayone(){

		cout << "\tDay One\n";
		vector<string> commands = Util::File::readFileAsListOfStrings("data/input_dayone.txt");

		partOne();
		partTwo();
	}
}
