#include <iostream>
#include <string>
#include <windows.h>

int main()
{
	SetConsoleOutputCP(CP_UTF8);

	int idade = 22;
	double preco = 9.99;
	char letra = 'A';
	bool ativo = true;
	std::string nome = "Bernardo";

	std::cout << "Olá, " << nome << "! Tens " << idade << " anos." << std::endl;
	return 0;
}