#include <iostream>
#include <string>

#include "daythree.hpp"
#include "cutil"

using namespace std;

namespace DayThree {

	class Map{

		int row,col;

		vector<string> rawMap;

		public:
			Map(int size){

				for(int i=0;i<size;i++){
					string s (size, ' ');
					rawMap.push_back(s);
				}
			}

			void setTree(int row, int col){
				rawMap[row][col] = '#';
			}

			int getSquareCount(){
				int count = 0;

				for(int r=0;r<rawMap.size();r++){
					for (int c=0;c<rawMap[r].size();c++)
					{
						if (rawMap[r][c] == '#'){

							//Found a potential topleft
							//check for top right
							for(int i=c+1;i<rawMap[r].size();i++)
							{
								if (rawMap[r][i] == '#'){

									int size = i-c;

									if (rawMap.size() >  (r+size) && rawMap[r+size][c] == '#' && rawMap[r+size][i] == '#'){
										count++;
									}
								}
							
							}
						}
					}
				}

				return count;
			}

	};

	void partOne(vector<string> mapInput){
		cout << "\t\tPart One" << "\n";

		Map m (mapInput.size());
		for(int i=0;i<mapInput.size();i++){
			for (int j=0;j<mapInput[i].size();j++){
				if (mapInput[i][j] == '#'){
					m.setTree(i,j);
				}
			}
		}

		int total = m.getSquareCount();
		cout << "\t\t\tTotal: " << total << "\n";
	}

	void partTwo() {
		cout << "\t\tPart Two" << "\n";
	}

	void go(){
		cout << "\tDay Three" << "\n";

		vector<string> mapInput = Util::File::readFileAsListOfStrings("data/input_daythree.txt");
		partOne(mapInput);
		partTwo();
	}
}
