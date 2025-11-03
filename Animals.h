#pragma once
#include <iostream>

namespace Animal {
	class Animals
	{
	public:
		Animals() { 
			std::cout << "Created Animal\n"; };
		virtual ~Animals() { 
			std::cout << "~Animal()"; }
		virtual void makeSound()const = 0;
	};
	namespace Wild {
		class Wolfs : public Animals {
		public:
			Wolfs() {
				std::cout << "Created Wolf\n";};
			virtual void makeSound()const override { 
				std::cout << "AyAyAy\n";};
		};
		class Dogs : public Animals {
		public:
			Dogs() { 
				std::cout << "Created Dog\n"; };
			virtual void makeSound()const override { 
				std::cout << "GavGavGav\n"; };
		};
		class Lions : public Animals {
		public:
			Lions() {
				std::cout << "Created Lion\n";
			};
			virtual void makeSound()const override {
				std::cout << "Rrrrrr\n";
			};
		};
	}
}


