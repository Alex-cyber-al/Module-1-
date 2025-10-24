#include <iostream> 
class coord {
	int x, y;
public:
	coord() {
		x = 0; y = 0;
	}
	coord(int i, int j) {
		x = i; y = j;
	}
	void get_xy(int &i, int &j) {
		i = x; j = y;
	}
	coord operator-(coord ob2);
}; 
coord coord::operator-(coord ob2) {
	coord temp;
	temp.x = x - ob2.x;
	temp.y = y - ob2.y;
	return temp;
} 
int main() {
	coord ob1(10, 20); 
	coord ob2(5, 15), ob3;
	int x_res, y_res; 
	std::cout << "ob1: (10, 20)\n";
	std::cout << "ob2: (5, 15)\n";
	ob3 = ob1 - ob2;
	ob3.get_xy(x_res, y_res);
	std::cout << "ob3 after subtraction: x = " << x_res << ", y = " << y_res << std::endl;
	return 0;
}