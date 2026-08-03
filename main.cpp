#include "Race.h"
#include <iostream>
#include <ctime>

using namespace std;

int main() {

    srand(time(nullptr));

    Race dutchGP;

    dutchGP.qualifying();

    dutchGP.displayGrid();

    dutchGP.simulateRace();
    
	dutchGP.displayResults();
    
	dutchGP.awardPoints();
	
	dutchGP.displayStandings();
	
	dutchGP.displayConstructorsStandings();

	return 0;

}
