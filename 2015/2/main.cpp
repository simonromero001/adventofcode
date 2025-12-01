#include <fstream>
#include <iostream>
#include <sstream>
#include <algorithm>
#include <vector>

int main() {
  std::ifstream MyFile("file.txt");

  if (!MyFile) {
    std::cerr << "Error opening file." << std::endl;
    return 1;
  }

  std::string line;

  int total = 0;
  int totalRibbon = 0;

  while (std::getline(MyFile, line)) {
    std::stringstream ss(line);
    int l = 0;
    int w = 0;
    int h = 0;
    char x;

    ss >> l;
    // std::cout << l;
    ss >> x;
    ss >> w;
    // std::cout << w;
    ss >> x;
    ss >> h;
    // std::cout << h;

    int lw = l * w;
    int wh = w * h;
    int hl = h * l;

    //std::cout << l << "x" << w << "x" << h << std::endl;
    //std::cout << lw << "x" << wh << "x" << hl << std::endl;
    //std::cout << (2 * lw) << "x" << (2 * wh) << "x" << (2 * hl) << std::endl;

    total += (2 * lw) + (2 * wh) + (2 * hl);

    int slack = std::min({ lw, wh, hl });
    //std::cout << hl << std::endl;
    /*
    std::vector<int> myVec = {l,w,h};
    auto max_it = std::max_element(myVec.begin(), myVec.end());
    myVec.erase(max_it);
    totalRibbon += myVec[0] * 2;
    totalRibbon += myVec[1] * 2;
    */

    int maxDim = std::max(l,std::max(h,w));
    totalRibbon += ((2*l+2*w+2*h) - 2*maxDim);
    totalRibbon += l * h * w;

    total += slack;
  }

  std::cout << total << std::endl;
  std::cout << totalRibbon << std::endl;
}
