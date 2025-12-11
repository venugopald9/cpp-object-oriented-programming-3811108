#include "review.h"

Review::Review(unsigned int r, const std::string &t, const std::string &txt)
{
  setRating(r);
  setTitle(t);
  setText(txt);
}

Review::~Review()
{
  std::cout << "Review object is being deleted." << std::endl;
}

void Review::displayDetails() const
{
  std::cout << "Rating: " << rating << "/5\nTitle: " << title << "\nText: " << text << std::endl;
}

void Review::setRating(unsigned int r)
{
  if (r < 1 || r > 5)
  {
    throw std::invalid_argument("Rating must be between 1 and 5");
  }
  else
  {
    rating = r;
  }
}

void Review::setTitle(const std::string &t)
{
  // Trim if exceeds maximum length
  title = validateAndTrim(t, 128, "Title");
}

void Review::setText(const std::string &txt)
{
  // Trim if exceeds maximum length
  text = validateAndTrim(txt, 512, "Text");
}

std::string Review::validateAndTrim(const std::string &input, size_t maxLength, const std::string &fieldName) const
{
  if (input.empty())
  {
    throw std::invalid_argument(fieldName + " cannot be empty");
  }

  // Trim if exceeds maximum length
  return input.length() > maxLength ? input.substr(0, maxLength) : input;
}