#include "Animals.h"
#include "Birds.h"
#include <vector>
#include <algorithm>

int main()
{
	Animal::Bird::Domestics::Chickens chicken;
	Animal::Bird::Domestics::Ducks duck;
	Animal::Bird::Domestics::Eagles eagle;

	Animal::Wild::Wolfs wolf;
	Animal::Wild::Dogs dog;
	Animal::Wild::Lions lion;

	std::vector<Animal::Animals*>arr;

	arr.push_back(&chicken);
	arr.push_back(&duck);
	arr.push_back(&eagle);

	arr.push_back(&wolf);
	arr.push_back(&dog);
	arr.push_back(&lion);
	std::cout << "\n------------------------------------------------------\n";
	for (auto item : arr) {
		item->makeSound();
	}
}