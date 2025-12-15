#ifndef FILEREADER_H
#define FILEREADER_H

#include "ifilereader.h"
#include <iostream>
#include <vector>

class FileReader : public IFileReader
{
public:
  std::vector<std::string> readLines(const std::string &filename) override;
};

#endif