#include <iostream>
#include <string>

#include "daytwo.hpp"
#include "cutil"

using namespace std;

namespace DayTwo {

	void partOne(string program){
		cout << "\t\tPart One" << "\n";

		int pathLength = 0;
		char currentWP = 'r';

		for(int i=0;i<program.size();i++){
			char nextWP = program[i];
			int path = getPathToWP(currentWP, nextWP);
			pathLength = pathLength + path;
			currentWP = nextWP;
		}

		cout << "\t\t\tTotal: " << pathLength << "\n";
	}

	int getPathToWP(char current, char next)
	{
		string order = "roygbv";
		int path = 0;
		size_t posC = order.find(current);
		size_t posN = order.find(next);

		if (posC == posN){
			path = order.length();
		}

		if (posN > posC) {
			path = posN - posC;
		}

		if (posN < posC) {
			path = order.length() - posC;
			path = path + posN;
		}

		return path;
	}

	void partTwo(){
		cout << "\t\tPart Two" << "\n";
	}

	void go() {
		cout << "\tDay Two" << "\n";

		string program = Util::File::readFileAsString("data/input_daytwo.txt");
		partOne(program);
		partTwo();
	}
}
