// Group members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Elsayeh 20250068
// Sereen Alkaraki 20250293
#pragma once

class Rating
{
    int rating_sum;
    int rating_count;
public:
    Rating(); //default constructor
    ~Rating(); //destructor

    int getRatingSum()const; //rating sum getter
    int getRatingCount()const; // rating count getter

    bool addRating(int rating); //checks if rating is valid, if yes it will update sum and count
    bool validRating(int rating)const; //checks if rating is valid
    double calcAvg()const; //calculates the average rating as a double

};
