#include <iostream>
#include <fstream>
#include <vector>
#include <map>

#include "cutil"

#include "dayone.hpp"

using namespace std;

namespace DayOne {

	void partOne(vector<string> ids){

		cout << "\t\tPart One\n";

		map<string,int> idMap;

		for(int i=0; i<ids.size(); i++){

			if (idMap.count(ids[i]) ==0)
					idMap[ids[i]] = 0;

			idMap[ids[i]] = idMap[ids[i]] + 1;
		}

		int top1 = -1;
		string topId1 = "";
		int top2 = -1;
		string topId2 = "";
		int top3 = -1;
		string topId3 = "";

		for(auto idEntry : idMap){

			if (idEntry.second > top1){

				top3 = top2;
				topId3 = topId2;

				top2 = top1;
				topId2 = topId1;

				top1 = idEntry.second;
				topId1 = idEntry.first;
				continue;
			}	

			if (idEntry.second > top2){
				top3 = top2;
				topId3 = topId2;

				top2 = idEntry.second;
				topId2 = idEntry.first;
				continue;
			}

			if (idEntry.second > top3){
				top3 = idEntry.second;
				topId3 = idEntry.first;
			}
		}

		int total = stoi(topId1) * stoi(topId2) * stoi(topId3);

		cout << "\t\t\tTotal: " << total << "\n";


	}


	void partTwo(vector<string> ids){

		cout << "\t\tPart Two\n";

		map<string,int> idMap;

		for(int i=0; i<ids.size(); i++){

			if (idMap.count(ids[i]) ==0)
					idMap[ids[i]] = 0;

			idMap[ids[i]] = idMap[ids[i]] + 1;
		}

		int top1 = 1000;
		string topId1 = "";
		int top2 = 1000;
		string topId2 = "";
		int top3 = 1000;
		string topId3 = "";

		for(auto idEntry : idMap){

			if (idEntry.second < top1){

				top3 = top2;
				topId3 = topId2;

				top2 = top1;
				topId2 = topId1;

				top1 = idEntry.second;
				topId1 = idEntry.first;
				continue;
			}	

			if (idEntry.second < top2){
				top3 = top2;
				topId3 = topId2;

				top2 = idEntry.second;
				topId2 = idEntry.first;
				continue;
			}

			if (idEntry.second < top3){
				top3 = idEntry.second;
				topId3 = idEntry.first;
			}
		}

		int total = stoi(topId1) * stoi(topId2) * stoi(topId3);

		cout << "\t\t\tTotal: " << total << "\n";

	}

	void dayone(){

		cout << "\tDay One\n";
		vector<string> ids = Util::File::readFileAsListOfStrings("data/input_dayone.txt");

		partOne(ids);
		partTwo(ids);
	}
}
