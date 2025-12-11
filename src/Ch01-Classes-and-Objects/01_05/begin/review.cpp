#include "review.h"
#include <iostream>

Review::Review(unsigned int r, const std::string &ti, const std::string &te)
{
  this->rating = r;
  this->title = ti;
  this->text = te;
}

Review::~Review(){
  std::cout << "destructor" << std::endl;
}

void Review::displayDetails() const
{
  std::cout << "Rating: " << rating << "/5\nTitle: " << title << "\nText: " << text << std::endl;
}