#include "Race.h"
#include<iostream>
#include<random>
#include <iomanip>
Race::Race() {
    raceName = "DUTCH Grand Prix 2026";
    raceLaps = 7;
    safetyCar = false;
    drivers[0] = Driver("Lewis Hamilton", "Ferrari", 44, "HAM");
    drivers[1] = Driver("Max Verstappen", "Red Bull Racing", 33, "VER");
    drivers[2] = Driver("Charles Leclerc", "Ferrari", 16, "LEC");
    drivers[3] = Driver("Sergio Perez", "Cadillac", 11, "PER");
    drivers[4] = Driver("George Russell", "Mercedes", 63, "RUS");
    drivers[5] = Driver("Carlos Sainz Jr", "Williams", 55, "SAI");
    drivers[6] = Driver("Lando Norris", "McLaren", 1, "NOR");
    drivers[7] = Driver("Fernando Alonso", "Aston Martin", 14, "ALO");
    drivers[8] = Driver("Valtteri Bottas", "Cadillac", 77, "BOT");
    drivers[9] = Driver("Esteban Ocon", "Haas F1 Team", 31, "OCO");
    drivers[10] = Driver("Pierre Gasly", "Alpine", 10, "GAS");
    drivers[11] = Driver("Franco Colapinto", "Alpine", 43, "COL");
    drivers[12] = Driver("Gabriel Bortoleto", "Audi", 5, "BOR");
    drivers[13] = Driver("Oscar Piastri", "McLaren", 81, "PIA");
    drivers[14] = Driver("Nico Hulkenberg", "Audi", 27, "HUL");
    drivers[15] = Driver("Oliver Bearman", "Haas F1 Team", 87, "BEA");
    drivers[16] = Driver("Lance Stroll", "Aston Martin", 18, "STR");
    drivers[17] = Driver("Arvid Lindblad", "Racing Bulls", 41, "LIN");
    drivers[18] = Driver("Liam Lawson", "Racing Bulls", 30, "LAW");
    drivers[19] = Driver("Alexander Albon", "Williams", 23, "ALB");
    drivers[20] = Driver("Andrea Kimi Antonelli", "Mercedes", 12, "ANT");    
    drivers[21] = Driver("Isack Hadjar", "Red Bull Racing", 6, "HAD");
}   
void Race::qualifying(){
    cout << "\n========== QUALIFYING ==========\n\n";    
    for(int i=0;i<22;i++){
        double time = (68662 + (rand()%1601))/1000.0;
        drivers[i].setQualifyingTime(time);
    }
    for (int i = 0; i < 21; i++) {

        for (int j = 0; j < 21 - i; j++) {

            if (drivers[j].getQualifyingTime() >
                drivers[j + 1].getQualifyingTime()) {

                Driver temp = drivers[j];
                drivers[j] = drivers[j + 1];
                drivers[j + 1] = temp;
            }
        }
    }
    for(int i=0;i<22;i++){
        drivers[i].setPosition(i+1);
    }
    cout<<"-------------Qualifying results-------------- \n";
    for (int i = 0; i < 22; i++) {

        int minutes = (int)drivers[i].getQualifyingTime() / 60;

        double seconds =
            drivers[i].getQualifyingTime() - (minutes * 60);

        cout << "P" << drivers[i].getCurrentPosition()
             << "\t"
             << drivers[i].getDriverCode()
             << "\t"
             << drivers[i].getDriverName()
             << "\t"
             << fixed << setprecision(3)
             << minutes << ":"
             << seconds
             << endl;
    }
}
void Race::displayGrid() const {
    cout<<"\n========== STARTING GRID ==========\nCircuit de Spa-Francorchamps Belgian Grand Prix 2026\n";

    int i=0;
    while(i < 22) {
        
        cout << "P" << drivers[i].getCurrentPosition()
             << "\t"
             << drivers[i].getDriverCode()
             << "\t"
             << drivers[i].getDriverName()
             << "\t"
             << drivers[i].getTeamName()
             << endl;
        cout<<"\t"<<"\t"<<"\t"<<"\t"<<"\t\t";
        cout << "P" << drivers[i+1].getCurrentPosition()
             << "\t"
             << drivers[i+1].getDriverCode()
             << "\t"
             << drivers[i+1].getDriverName()
             << "\t"
             << drivers[i+1].getTeamName()
             << endl;
        i+=2;
    }      
}
void Race::simulateRace() {
    cout << "\n========== LIGHTS OUT AND THE " << raceName << "BEGINS =========";
    for(int i=0;i<raceLaps;i++){
        cout<<"\n\nLAP "<<i+1<<"\n";
        for(int j=0;j<22;j++){
            double lapTime = (74000 + (rand()%2001))/1000.0;
			drivers[j].setRaceTime(drivers[j].getRaceTime() + lapTime);
        }
        for (int i = 0; i < 21; i++) {

        for (int j = 0; j < 21 - i; j++) {

            if (drivers[j].getRaceTime() >
                drivers[j + 1].getRaceTime()) {
                Driver temp = drivers[j];
                drivers[j] = drivers[j + 1];
                drivers[j + 1] = temp;
            }
        }
        }
        for(int k=0;k<22;k++){
            drivers[k].setPosition(k+1);
        }
        for(int k=0;k<22;k+=2){
            int minutes = (int)drivers[k].getRaceTime() / 60;
            double seconds = drivers[k].getRaceTime() - (minutes * 60);
            cout << "P" << drivers[k].getCurrentPosition()
                 << "\t"
                 << drivers[k].getDriverCode()
                 << "\t"
                 << fixed << setprecision(3)
                 << minutes << ":"
                 << seconds
                 << "\t";
            minutes = (int)drivers[k+1].getRaceTime() / 60;
            seconds = drivers[k+1].getRaceTime() - (minutes * 60);
            cout << "P" << drivers[k+1].getCurrentPosition()
                 << "\t"
                 << drivers[k+1].getDriverCode()
                 << "\t"
                 << fixed << setprecision(3)
                 << minutes << ":"
                 << seconds
                 << "\n";
        }
    }
}
void Race::displayResults() const {
	cout<<"\t\t\t1 : \t#"<<" "<<drivers[0].getDriverName()<<"\t"<<drivers[0].getTeamName()<<"\n";
	for(int i=1;i<22;i+=2){
		cout<<i+1<<"\t#"<<" "<<drivers[i].getDriverName()<<"\t"<<drivers[i].getTeamName();
		cout<<"\t\t\t"<<i+2<<"\t#"<<" "<<drivers[i+1].getDriverName()<<"\t"<<drivers[i+1].getTeamName()<<"\n";
	}
}
void Race::awardPoints() {

    int pointsTable[10] = {25,18,15,12,10,8,6,4,2,1};

    for(int i = 0; i < 10; i++) {
        drivers[i].addPoints(pointsTable[i]);
    }

    cout << "\n========== POINTS AWARDED ==========\n";

    for(int i = 0; i < 10; i++) {
        cout << "P" << i+1
             << "\t"
             << drivers[i].getDriverCode()
             << "\t+"
             << pointsTable[i]
             << " pts\n";
    }
}
void Race::displayStandings() const {

    cout << "\n========== DRIVER STANDINGS ==========\n\n";

    for(int i = 0; i < 22; i++) {

        cout << i+1
             << ". "
             << drivers[i].getDriverName()
             << "\t"
             << drivers[i].getTeamName()
             << "\t"
             << drivers[i].getPoints()
             << " pts"
             << endl;
    }
}
void Race::displayConstructorsStandings() const {

    int ferrari = 0;
    int redBull = 0;
    int mercedes = 0;
    int mclaren = 0;
    int astonMartin = 0;
    int williams = 0;
    int alpine = 0;
    int audi = 0;
    int haas = 0;
    int cadillac = 0;
    int racingBulls = 0;

    for(int i = 0; i < 22; i++) {

        if(drivers[i].getTeamName() == "Ferrari")
            ferrari += drivers[i].getPoints();

        else if(drivers[i].getTeamName() == "Red Bull Racing")
            redBull += drivers[i].getPoints();

        else if(drivers[i].getTeamName() == "Mercedes")
            mercedes += drivers[i].getPoints();

        else if(drivers[i].getTeamName() == "McLaren")
            mclaren += drivers[i].getPoints();

        else if(drivers[i].getTeamName() == "Aston Martin")
            astonMartin += drivers[i].getPoints();

        else if(drivers[i].getTeamName() == "Williams")
            williams += drivers[i].getPoints();

        else if(drivers[i].getTeamName() == "Alpine")
            alpine += drivers[i].getPoints();

        else if(drivers[i].getTeamName() == "Audi")
            audi += drivers[i].getPoints();

        else if(drivers[i].getTeamName() == "Haas F1 Team")
            haas += drivers[i].getPoints();

        else if(drivers[i].getTeamName() == "Cadillac")
            cadillac += drivers[i].getPoints();

        else if(drivers[i].getTeamName() == "Racing Bulls")
            racingBulls += drivers[i].getPoints();
    }

    cout << "\n========== CONSTRUCTORS' STANDINGS ==========\n\n";

    cout << "McLaren\t\t\t" << mclaren << " pts\n";
    cout << "Ferrari\t\t\t" << ferrari << " pts\n";
    cout << "Red Bull Racing\t\t" << redBull << " pts\n";
    cout << "Mercedes\t\t" << mercedes << " pts\n";
    cout << "Williams\t\t" << williams << " pts\n";
    cout << "Aston Martin\t\t" << astonMartin << " pts\n";
    cout << "Alpine\t\t\t" << alpine << " pts\n";
    cout << "Audi\t\t\t" << audi << " pts\n";
    cout << "Haas F1 Team\t\t" << haas << " pts\n";
    cout << "Cadillac\t\t" << cadillac << " pts\n";
    cout << "Racing Bulls\t\t" << racingBulls << " pts\n";
}
            
