#include "Taxi.h"

using std::cout;
using std::cin;
using std::endl;

Taxi::Taxi()
{
	number = "undefined";
	carMark = "noname";
	surnameNP = "undefined";
	isFreeStatus = true;
}

Taxi::Taxi(std::string number, std::string carMark, std::string surnameNP, bool isFreeStatus)
{
	this->number = number;
	this->carMark = carMark;
	this->surnameNP = surnameNP;
	this->isFreeStatus = isFreeStatus;
}

void Taxi::setNumber(std::string number)
{
	this->number = number;
}

std::string Taxi::getNumber() const
{
	return number;
}

void Taxi::setCarMark(std::string carMark)
{
	this->carMark = carMark;
}

std::string Taxi::getCarMark() const
{
	return carMark;
}

void Taxi::setSurnameNP(std::string surnameNP)
{
	this->surnameNP = surnameNP;
}

std::string Taxi::getSurnameNP() const
{
	return surnameNP;
}

void Taxi::setIsFreeStatus(bool isFreeStatus)
{
	this->isFreeStatus = isFreeStatus;
}

bool Taxi::getIsFreeStatus() const
{
	return isFreeStatus;
}

void Taxi::showInfo() const
{
	cout << "Number: " << number <<
		"\nCar mark: " << carMark <<
		"\nTaxis surname-name-patronymic: " << surnameNP <<
		"\nstatus: ";
	if (isFreeStatus) cout << "free\n";
	else cout << "busy\n";
}

std::list<Taxi> createNewTaxiList()
{
	std::list<Taxi> taxi;
	taxi.emplace_back("AX2834 XX", "Toyota Corolla", "Bohdan M. B.", true);
	taxi.emplace_back("AA 4222 MK", "Honda", "Maxim K. D.", false);
	taxi.emplace_back("KX 9999 OP", "Hyundai Elantra", "Timofy W. L.", true);
	
	return taxi;
}

void showAllTaxi(std::list<Taxi>& taxi)
{
	if (!taxi.empty()) {
		for (auto& item : taxi) {
			item.showInfo();
		}
	}
	else {
		cout << "Empty list\n";
	}
}

void addTaxiOnFront(std::list<Taxi>& taxi, Taxi& newTaxi)
{
	taxi.push_front(newTaxi);
}

void addTaxiBeforeByNumber(std::list<Taxi>& taxi, Taxi& newTaxi, std::string numberBefore)
{
	bool inserted = false;
	for (auto it = taxi.begin(); it != taxi.end(); it++) {
		if (it->getNumber() == numberBefore) {
			taxi.insert(it, newTaxi);
			inserted = true;
			break;
		}
	}
	if (!inserted) cout << "number not found!\n";
}

void deleteTaxiByNumber(std::list<Taxi>& taxi, std::string numberToDelete)
{
	if (taxi.empty()) {
		cout << "This is empty list\n";
	}
	else {
		bool deleted = false;
		for (auto it = taxi.begin(); it != taxi.end();) {
			if (it->getNumber() == numberToDelete) {
				it = taxi.erase(it);
				deleted = true;
			}
			else {
				++it;
			}
		}
		if (!deleted) cout << "number not found!\n";
	}
}
