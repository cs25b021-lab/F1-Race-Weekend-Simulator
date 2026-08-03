#include "Driver.h"
Driver::Driver(string driverName, string teamName, int driverNumber,string driverCode) {
    this->driverName = driverName;
    this->teamName = teamName;
    this->driverNumber = driverNumber;
    this->points = 0;
    this->qualifyingTime = 0.0;
    this->currentPosition = 0;
    this->raceTime = 0.0;
    this->isDNF = false;
    this->isDNS = false;
    this->driverCode = driverCode;
}
Driver::Driver() {
    this->driverName = "";
    this->teamName = "";
    this->driverNumber = 0;
    this->driverCode = "";
    this->points = 0;
    this->currentPosition = 0;
    this->raceTime = 0.0;
    this->isDNF = false;
    this->isDNS = false;
    this->qualifyingTime = 0.0;
}
string Driver::getDriverCode() const {return driverCode;}
string Driver::getDriverName() const {return driverName;}
string Driver::getTeamName() const {return teamName;}
int Driver::getDriverNumber() const {return driverNumber;}
double Driver::getQualifyingTime() const {return qualifyingTime;}
int Driver::getPoints() const {return points;}
int Driver::getCurrentPosition() const {return currentPosition;}
double Driver::getRaceTime() const {return raceTime;}
bool Driver::getIsDNF() const {return isDNF;}
bool Driver::getIsDNS() const {return isDNS;}
void Driver::setPosition(int position) {currentPosition = position;}
void Driver::setRaceTime(double time) {raceTime = time;}
void Driver::setDNF(bool dnf) {isDNF = dnf;}
void Driver::setQualifyingTime(double qualifyingTime) {this->qualifyingTime = qualifyingTime;}
void Driver::setDNS(bool dns) {isDNS = dns;}
void Driver::addPoints(int points) {this->points += points;}
void Driver::resetRace() {currentPosition = 0;raceTime = 0.0;
isDNF = false;isDNS = false;}
