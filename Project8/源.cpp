#include<iostream>
#include<string>
void colour(std::string nq,int n) {
	system("cls");
	for (int i = 1; i < n; i++) {
		std::cout << nq;
		std::cout << std::endl;
		system("color 0A");
		system("color 0B");
		system("color 0C");
		system("color 0D");
		system("color 0E");
		system("color 0F");
		system("color 0");
		system("color 1");
		system("color 2");
		system("color 3");
		system("color 4");
		system("color 5");
		system("color 6");
		system("color 7");
		system("color 8");
		system("color 9");
		system("color 0F");
		system("cls");
	}
}
int main() {
	std::string nq;
	std::cin >> nq;
	int n;
	std::cin >> n;
	colour(nq, n);
	return 0;
}