#include "DoubleNodeList.h"
#include "Taxi.h"

int main() {
	DoubleList<int> list;

	list.push_back(88);
	list.push_back(144);
	list.push_front(225);
	list.show();

	list.insertAfter(88, 11);
	list.insertBefore(144, 666);
	list.show();

	list.search(88);

	list.erase(225);
	
	list.show();

	cout << "\n_____________________________________________\n\n";

	std::list<Taxi> Uklon = createNewTaxiList();

	showAllTaxi(Uklon);

	Taxi newTaxi("AI 8888 UY", "BYD", "Mihail I. Y.", true);
	addTaxiOnFront(Uklon, newTaxi);

	Taxi newBeforeTaxi("AX 2773 SD", "Honda Civic", "Wal K. N.", false);
	addTaxiBeforeByNumber(Uklon, newBeforeTaxi, "AA 3442 OY");
	
	deleteTaxiByNumber(Uklon, "AI 8888 UY");

	showAllTaxi(Uklon);

	return 0;
}