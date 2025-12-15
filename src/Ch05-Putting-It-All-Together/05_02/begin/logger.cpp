#include "logger.h"
#include <ctime>

void Logger::log(const std::string &mesage)
{
  std::cout << "LOG: " << mesage << " at "
            << std::time(nullptr) << "\n";
}