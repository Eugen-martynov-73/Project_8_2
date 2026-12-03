#include <iostream>

namespace first {
	int calc(int x, int y) {
		return x + y;
	}
}
namespace second {
	int calc(int x, int y) {
		return x - y;
	}
}
namespace third {
	int calc(int x, int y) {
		return x * y;
	}
}
namespace fourth {
	int calc(int x, int y) {
		return x / y;
	}
}


int main() {
	int x{ 6 }, y{ 9 };
	std::cout << " x = " << x << "\t" << " y = " << y << "\n";
	std::cout << " Addition:        " << "\t" << first::calc(x,y) << "\n";
	std::cout << " Subtraction:     " << "\t" << second::calc(x, y) << "\n";
	std::cout << " Multiplication:  " << "\t" << third::calc(x, y) << "\n";
	std::cout << " Division:        " << "\t" << fourth::calc(x, y) << "\n";
};

