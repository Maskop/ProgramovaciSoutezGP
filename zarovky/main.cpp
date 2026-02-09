// Include veškerých knihoven které používáme
#include <iostream> // Komunikace s konzolí
#include <vector>   // Dynamické pole

// Funkce pro získání odpovědi
std::vector<int> solve(int n) {           // Input je hodnota n
  std::vector<bool> lights(n + 1, false); // Vytvoření boolean pole o velikosti
                                          // n + 1 a vyplnění hodnotami false
  for (int i = 1; i < n; i++) {           // Cyklus, který zvyšuje i do n
    for (int k = i; k < n;
         k += i) { // Cyklus, který při inicializaci se nastaví na hodnotu i a
                   // dokud neni vyšší než n, tak se při každém cyklu zvíší o k,
                   // aby jsme snížili náročnost
      lights[k] = !lights[k]; // Nastav hodnotu světla na pozici k na nehodnotu
                              // světla na pozici k
    } // Zakončení cyklu
  } // Zakonční cyklu
  std::vector<int>
      turnedOn; // Dynamické pole, které drží hodnoty rozzhžavených světel
  for (int i = 1; i < n; i++) { // Cyklus, který projde všechny světla a zeptá
                                // se jestli je rozsvícené. Pokud je, tak jeho
                                // index uloží do dynamického pole turnedOn
    if (lights[i])
      turnedOn.emplace_back(i);
  } // konec cyklu
  return turnedOn; // Vrať rozsvícené žárovky
} // konec definice funkce solve()

// Začátek hlavní funkce
int main() {     // Nebereme argumenty, nepoužíváme je
  int n;         // Inicializace proměnné n pro získání zadání
  std::cin >> n; // Získání zadání z konzole

  for (auto light :
       solve(n)) // Cyklus, který nejdřív získá pomocí funkce solve()
                 // dynamického pole se všemi rozsvícenými žárovkami a pak je
                 // postupně vybírá z tohoto pole
    std::cout << light << " "; // Vypiš index žárovky a udělej za mezeru
  std::cout << std::endl;      // Ukonči řádek

  return 0; // Řekni systému, že program proběhl bez žádných errorů
}
