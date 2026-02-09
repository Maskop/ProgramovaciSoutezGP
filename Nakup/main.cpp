// Include veškerých knihoven které používáme
#include <cstdio>
#include <iostream> // Komunikace s konzolí
#include <sstream>  // Knihovna pro manipulaci s řetězcem
#include <vector>   // Dynamické pole

// Znovupoužití z jiného mého programu, nebudu překládat
// split a string by a delimiter and return a vector of integers
std::vector<int> split(const std::string &s, char delimiter) {
  std::vector<int> tokens;           // vector to hold the numbers
  std::string token;                 // temporary string to hold each token
  std::istringstream tokenStream(s); // create a stream from the string
  // get each token from the stream
  while (getline(tokenStream, token, delimiter)) {
    tokens.push_back(stoi(token)); // convert token to int and add to vector
  }
  return tokens;
}

// Funkce pro získání informace zda-li se dá z dané možiny čísel dá vytvořit
// součet
bool isSubsetSum(
    int n, std::vector<int> arr,
    int sum) { // Na vstupu bereme velikost množiny, monožinu čísel, součet
  std::vector<bool> prev(sum + 1, false),
      curr(sum + 1); // Vytvoření dvou boolean dynamických polí o velikosti
                     // hledané hodnoty + 1

  prev[0] = true; // První nastav na pravdu

  for (int i = 1; i <= n;
       i++) { // dokud i je menší než velikost monžiny zvyšuj i
    for (int j = 0; j <= sum; j++) { // dokud j je menší než součet zvyšuj j
      if (j <
          arr[i - 1]) // pokud j je menší než hodnota na pozici i-1 v množině
        curr[j] = prev[j]; // Nastav hodnotu v dynamickém poli curr na pozici j
                           // na hodnotu v dynamickém poli prev na pozici j
      else                 // Jinak
        curr[j] =
            (prev[j] ||
             prev[j -
                  arr[i - 1]]); // Nastav hodnotu v dynamickém poli curr na
                                // pozici j na výsledek logické operace (jestli
                                // je v dynamickém poli prav na pozici j pravda
                                // a nebo jestli je v dynamickém poli prev na
                                // pozici j - hodnota v dynamickém poli arr na
                                // pozici i - 1 je pravda, tak odpověz pravda,
                                // jinak odpověz nepravda)
    } // konec cyklu
    prev = curr; // Nastav prev na curr
  } // konec cyklu
  return prev[sum]; // vrať odověď
}

// Začátek hlavní funkce
int main() {         // Nebereme argumenty, nepoužíváme je
  int n, sum;        // Inicializace proměnných n a sum
  std::string input; // Inicializace pomocné proměnné input
  std::string line;  // Inicializace proměnné line

  std::getline(std::cin,
               input);          // Získej hodnotu z 1. řádku a ulož ji do input
  n = std::stoi(input);         // Převeď hodnotu na číslo
  std::getline(std::cin, line); // Získej hodnotu z 2. řádku a ulož ji do line
  std::getline(std::cin,
               input);    // Získej hodnotu z 3. řádku a ulož ji do input
  sum = std::stoi(input); // Převeď hodnotu na číslo

  std::cout
      << (isSubsetSum(n, split(line, ' '), sum) ? "ANO" : "NE")
      << std::endl; // Zvolej funkci pro řešení a vypiš podpověď do terminálu

  return 0; // Řekni systému, že program proběhl bez žádných errorů
}
