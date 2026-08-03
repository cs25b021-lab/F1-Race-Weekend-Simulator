#pragma once
#include<string>
using namespace std;
class Driver {
    private:
        string driverName;
        string teamName;
        int driverNumber;
        int points;
        int currentPosition;
        double raceTime;
        bool isDNF;
        bool isDNS;
        string driverCode;
        double qualifyingTime;
    public:
        Driver();
        Driver(string driverName, string teamName, int driverNumber, string nickName);
        string getDriverName() const;
        string getTeamName() const;
        string getDriverCode() const;
        int getDriverNumber() const;
        double getQualifyingTime() const;
        int getPoints() const;
        int getCurrentPosition() const;
        double getRaceTime() const;
        bool getIsDNF() const;
        bool getIsDNS() const;
        void setPosition(int position);
        void setRaceTime(double time);
        void setQualifyingTime(double qualifyingTime);
        void setDNF(bool dnf);
        void setDNS(bool dns);
        void addPoints(int points);
        void resetRace();
};