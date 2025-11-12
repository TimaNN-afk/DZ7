#include <iostream>
#include <string>
#include <Windows.h>
#include <limits>

void InputUser();

void IncreasingOnsetWords(std::string& inputUser);
bool EmptyStringError(std::string& inputUser);
void ForcedPoint(std::string& inputUser);
bool SearchWord(std::string& inputUser, std::string& inputUserSearch);
bool UpSearchWord(std::string& inputUser, std::string& inputUserSearch);


int main() // Только проблема в том, что код не работает с русскими симваолами
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	InputUser();

	return 0;
}

void InputUser()
{
	std::string inputUser{};
	std::string inputUserSearch{};
	
	std::cout << "Введите строку: ";
	std::getline(std::cin, inputUser, '\n');
	IncreasingOnsetWords(inputUser);
	std::cout << inputUser << std::endl;
	EmptyStringError(inputUser);
	ForcedPoint(inputUser);
	std::cout << inputUser << std::endl;

	std::cout << "Введите строку: ";
	std::getline(std::cin, inputUser, '\n');
	while (true)
	{
		std::cout << "Введите слово поиска: ";
		std::cin >> inputUserSearch; // Использую не getline чтобы не добавлять проверок на ввод
		if (EmptyStringError(inputUser))
		{
			continue;
		}
		else
		{
			break;
		}
	}
	std::cout << SearchWord(inputUser, inputUserSearch);

	std::cout << "Введите строку: ";
	std::getline(std::cin, inputUser, '\n');
	while (true)
	{
		std::cout << "Введите слово поиска: ";
		std::cin >> inputUserSearch; // Использую не getline чтобы не добавлять проверок на ввод
		if (EmptyStringError(inputUser))
		{
			continue;
		}
		else
		{
			break;
		}
	}
	std::cout << UpSearchWord(inputUser, inputUserSearch);
}

void IncreasingOnsetWords(std::string& inputUser)
{
	if (inputUser[0] != ' ')
	{
		inputUser[0] = char(std::toupper(inputUser[0]));
	}
	for (int i = 1; i < inputUser.size(); i++)
	{
		inputUser[i] = char(inputUser[i - 1] == ' ' ? std::toupper(inputUser[i]) : std::tolower(inputUser[i]));
	}
}

bool EmptyStringError(std::string& inputUser)
{
	bool test = true;
	for (int i = 0; i < inputUser.size(); i++)
	{
		if (inputUser[0] != ' ') {
			test = false;
			break;
		}
	}
	if (test)
	{
		std::cout << "Строка пустая" << std::endl;
		return 1;
	}
}
void ForcedPoint(std::string& inputUser)
{
	if (inputUser[inputUser.size() - 1] != '.')
	{
		inputUser += '.';
	}
}
bool SearchWord(std::string& inputUser, std::string& inputUserSearch)
{
	for (int i = 0; i < inputUser.size(); i++)
	{
		if (inputUser[i] == inputUserSearch[0])
		{
			for (int j = i + 1, g = 1; g < inputUserSearch.size(); j++, g++)
			{
				if (inputUser[j] == inputUserSearch[g])
				{
					if (g + 1 == inputUserSearch.size())
					{
						return 1;
					}
					continue;
				}
				else
				{
					break;
				}
			}
		}
	}
	return 0;
}
bool UpSearchWord(std::string& inputUser, std::string& inputUserSearch)
{
	
	for (int i = 0; i < inputUser.size(); i++)
	{
		if (char(std::tolower(inputUser[i])) == (char(std::tolower(inputUserSearch[0]))))
		{
			for (int j = i + 1, g = 1; g < inputUserSearch.size(); j++, g++)
			{
				if ((char(std::tolower(inputUser[j]))) == (char(std::tolower(inputUserSearch[g]))))
				{
					if (g + 1 == inputUserSearch.size())
					{
						return 1;
					}
					continue;
				}
				else
				{
					break;
				}
			}
		}
	}
	return 0;
}

