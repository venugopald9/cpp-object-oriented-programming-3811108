#include "review.h"

int main()
{
  Review review = Review(5, "Excellent", "Exceeded my expectations");
  review.displayDetails();

  review.setRating(4);
  review.setTitle("Very Good");
  review.setText("Really enjoyed it overall.");
  review.displayDetails();

  return 0;
}