#pragma once
#include "Animals.h"

namespace Animal {
	namespace Bird {
		class Birds : public Animals
		{
		public:
			Birds() {
				std::cout << "Created Bird\n";};
		};
		namespace Domestics {
			class Chickens : public Birds {
			public:
				Chickens() {
					std::cout << "Created Chicken\n";
				};
				virtual void makeSound()const override {
					std::cout << "Kokoko\n";
				};
			};
			class Ducks : public Birds {
			public:
				Ducks() {
					std::cout << "Created Duck\n";
				};
				virtual void makeSound()const override {
					std::cout << "KryaKryaKrya\n";
				};
			};
			class Eagles : public Birds {
			public:
				Eagles() {
					std::cout << "Created Eagle\n";
				};
				virtual void makeSound()const override {
					std::cout << "Shout of Eagle\n";
				};
			};
		}
	}
}