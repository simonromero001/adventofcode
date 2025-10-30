#include <fstream>
#include <iostream>

int main() {
  std::ifstream MyFile("file.txt");

  std::string myText;

  std::getline(MyFile, myText);

  int floor = 0;
  int position = 0;
  bool firstPosFound = false;
  int firstBasePosition = 0;
  std::cout << myText << std::endl;
  for (const char c : myText) {
    position++;
    if (c == '(')
      floor++;
    else
      floor--;
    if (floor == -1 && !firstPosFound) {
      firstPosFound = true;
      firstBasePosition = position;
    }
  }

  std::cout << floor << " " << firstBasePosition << std::endl;
}
