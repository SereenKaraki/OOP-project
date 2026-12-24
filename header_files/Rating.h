// Group members:
// Layan Seyam 20250326
// Rania Aldouri 20251148
// Leen Alkaissi 20250775
// Juman Elsayeh 20250068
// Sereen Alkaraki 20250293
#pragma once
#include <iostream>
using namespace std;

class Rating
{
    int rating_sum;
    int rating_count;
public:
    Rating() //default constructor
    {
        rating_sum = 0;
        rating_count = 0;
        cout << "[create] Rating" << endl;
    }
    ~Rating() //destructor
    {
        cout << "Rating object destroyed with Rating Sum= " << rating_sum << " and Rating Count= " << rating_count << endl;
    }

    int getRatingSum()const //rating sum getter
    {
        return rating_sum;
    }
    int getRatingCount()const // rating count getter
    {
        return rating_count;
    }

    bool validRating(int rating)const //checks if rating is valid
    {
        return (rating >= 1 && rating <= 5);
    }
    bool addRating(int rating) //checks if rating is valid(1-5), if yes it will update sum and count
    {
        if (validRating(rating))
        {
            rating_sum += rating;
            rating_count ++;
            return true;
        }
        else
        {
            cout << rating << " stars refused; ";
            return false;
        }
        
    }

    double calcAvg()const //calculates the average rating as a double
    {
        return (rating_count == 0) ? 0.0 : (double)rating_sum / rating_count;
    }

    void printRatingSummary()const
    {
        if (rating_sum == 0)
            cout << "no ratings" << endl;
        else
        {
            cout << rating_count << " rating(s), average  " << calcAvg() << endl;
        }
    }

};

