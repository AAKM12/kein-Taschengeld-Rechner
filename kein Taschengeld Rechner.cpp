#include <iostream>
#include <cstdlib>
int main()
{
// system("clear");
 double nummer1;
 double nummer2;
 char M;    
std::cout << "**********kein Taschengeld Rechner**********" << std::endl;
std::cout << "wie willst du Rechnen? + - * / " << std::endl;
std::cin >> M;
std::cout << "Bitte geben sie 2 Zahlen ein: " << std::endl;
std::cout << "Nummer 1: ";
std::cin >> nummer1;
std::cout << "Nummer 2: ";
std::cin >> nummer2;
// system("clear");
if (M == '+')
{
    std::cout << "Ergebnis: " << nummer1 + nummer2 << std::endl;
} 
else if (M == '-')
{
    std::cout << "Ergebnis: " << nummer1 - nummer2 << std::endl;
}
else if (M == '*')
{
    std::cout << "Ergebnis: " << nummer1 * nummer2 << std::endl;
}
else if (M == '/')
{std ::cout << "Ergebnis: " << nummer1 / nummer2 << std::endl;}
else
{
    std::cout << "Ungültige Eingabe!" << std::endl;
}   
std::cout << "*********************************************" << std::endl;
return 0;
}
//kein Taschengeld Rechner.
