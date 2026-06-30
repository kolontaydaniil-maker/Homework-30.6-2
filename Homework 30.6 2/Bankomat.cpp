#include "Bankomat.h"

Bankomat::Bankomat()
{
    id = "";
    count100 = 0;
    count200 = 0;
    count500 = 0;
    count1000 = 0;
    minSum = 0;
    maxSum = 0;
}

void Bankomat::init(string id, int minSum, int maxSum)
{
    this->id = id;
    this->minSum = minSum;
    this->maxSum = maxSum;
}

void Bankomat::loadMoney(int c100, int c200, int c500, int c1000)
{
    count100 += c100;
    count200 += c200;
    count500 += c500;
    count1000 += c1000;
}

int Bankomat::getTotalMoney()
{
    return count100 * 100 +
        count200 * 200 +
        count500 * 500 +
        count1000 * 1000;
}

bool Bankomat::withdraw(int sum)
{
    if (sum < minSum)
        return false;

    if (sum > maxSum)
        return false;

    if (sum > getTotalMoney())
        return false;

    int temp1000 = count1000;
    int temp500 = count500;
    int temp200 = count200;
    int temp100 = count100;

    int rest = sum;

    while (rest >= 1000 && temp1000 > 0)
    {
        rest -= 1000;
        temp1000--;
    }

    while (rest >= 500 && temp500 > 0)
    {
        rest -= 500;
        temp500--;
    }

    while (rest >= 200 && temp200 > 0)
    {
        rest -= 200;
        temp200--;
    }

    while (rest >= 100 && temp100 > 0)
    {
        rest -= 100;
        temp100--;
    }

    if (rest != 0)
        return false;

    count1000 = temp1000;
    count500 = temp500;
    count200 = temp200;
    count100 = temp100;

    return true;
}

string Bankomat::toString()
{
    string result;

    result += "ATM ID: " + id + "\n";
    result += "100 bills: " + to_string(count100) + "\n";
    result += "200 bills: " + to_string(count200) + "\n";
    result += "500 bills: " + to_string(count500) + "\n";
    result += "1000 bills: " + to_string(count1000) + "\n";
    result += "Total money: " + to_string(getTotalMoney());

    return result;
}