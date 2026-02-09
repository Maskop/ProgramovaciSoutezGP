#include <iostream>
#include <sstream>
#include <string>
#include <vector>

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

// read all lines from standard input and return them as a vector of strings
std::vector<std::string> input() {
  std::vector<std::string> lines;
  std::string line;
  while (getline(std::cin, line)) {
    lines.push_back(line);
  }
  return lines;
}
