#pragma once
#include <iostream>
#include <string>
#include <list>

class Taxi
{
protected:
	std::string number;
	std::string carMark;
	std::string surnameNP;
	bool isFreeStatus;
public:
	Taxi();
	Taxi(std::string number, std::string carMark, std::string surnameNP, bool isFree);
	
	void setNumber(std::string number);
	std::string getNumber()const;
	void setCarMark(std::string catMark);
	std::string getCarMark()const;
	void setSurnameNP(std::string surnameNP);
	std::string getSurnameNP()const;
	void setIsFreeStatus(bool isFreeStatus);
	bool getIsFreeStatus()const;

	void showInfo()const;
};

std::list<Taxi> createNewTaxiList();

void showAllTaxi(std::list<Taxi>& taxi);
void addTaxiOnFront(std::list<Taxi>& taxi, Taxi& newTaxi);
void addTaxiBeforeByNumber(std::list<Taxi>& taxi, Taxi& newTaxi, std::string numberBefore);
void deleteTaxiByNumber(std::list<Taxi>& taxi, std::string numberToDelete);
