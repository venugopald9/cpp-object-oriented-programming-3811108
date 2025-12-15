#ifndef IDATAPROCESSOR_H
#define IDATAPROCESSOR_H

#include <iostream>
#include <vector>

class IDataProcessor
{
public:
  virtual ~IDataProcessor() = default;
  virtual std::vector<std::string> processData(std::vector<std::string> &data) = 0;
};

#endif