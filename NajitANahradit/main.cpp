// Include veškerých knihoven které používáme
#include <algorithm> // Knihovna častých algoritmů
#include <cctype>    // Pro měnění velikosti charakterů
#include <iostream>  // Komunikace s konzolí
#include <string>    // Řetězec charakterů

// Funkce pro nahrazení všech výskytů řetězce v řetězci
void replace_all(
    std::string &input, std::string const &toReplace,
    std::string const &
        replaceWith) { // Jako argumenty bereme odkaz na input, odkaz na
                       // konstantní řetězec co chceme vyměnit a odkaz na
                       // konstantní řetězec, kterým se bude měnit nalezená část
  std::string buf; // Zásobník do, do kterého si ukládáme nový řetěz po výměně
  std::size_t pos = 0; // Aktuální pozice v našem řetězci inicializovaná na 0
  std::size_t prevPos; // Předchozí pozice

  // Reserves rough estimate of final size of string.
  buf.reserve(input.size()); // Zarezervuje si přibližnou velikost zásobníku

  while (true) {   // Cyklus který nekončí dokud není vnitřní podmínkou zrušen
    prevPos = pos; // Nastav předchozí pozici na aktuální pozici
    pos = input.find(toReplace, pos); // Najdi na jaké pozici je to co hledáme
    if (pos == std::string::npos) // Pokud je aktuální pozice poslední pozice,
                                  // ukonči cyklus
      break;
    buf.append(input, prevPos,
               pos - prevPos); // Doplň do nového zásobník to co zbývá
    buf += replaceWith;        // Přidej to co se che zaměnit
    pos += toReplace.size(); // Posuň aktuální pozici o délku přidaného řetězce
  } // Konec cyklu

  buf.append(input, prevPos,
             input.size() - prevPos); // Doplň zbylé charaktery do zásobník
  input.swap(buf);                    // Zaměň zásobníky
}

// Začátek hlavní funkce
int main() {           // Nebereme argumenty, nepoužíváme je
  std::string input;   // Inicializace vstupního řetězce
  std::string find;    // Inicializace vyhledávaného řetězce
  std::string replace; // Inicializace řetězce připraveného ke změně

  std::getline(std::cin, input);   // Získání vstupního řetězce
  std::getline(std::cin, find);    // Získání vyhledávaného řetězce
  std::getline(std::cin, replace); // Získání řetězce připraveného ke změně

  transform(input.begin(), input.end(), input.begin(),
            ::tolower); // tolower pro změnu všech charakterů do jejich mále
                        // ekvivalence
  transform(find.begin(), find.end(), find.begin(),
            ::tolower); // tolower pro změnu všech charakterů do jejich mále
                        // ekvivalence
  transform(replace.begin(), replace.end(), replace.begin(),
            ::tolower); // tolower pro změnu všech charakterů do jejich mále
                        // ekvivalence

  replace_all(
      input, find,
      replace); // Zvolání funkce pro zaměnění všech řetězců v řetězci řetězcem

  std::cout << input << std::endl; // Vypiš zaměnění řetězec

  return 0; // Řekni systému, že program proběhl bez žádných errorů
}
