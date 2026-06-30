#define BANKOMAT_H

#include <string>

using namespace std;

class Bankomat
{
private:
    string id;

    int count100;
    int count200;
    int count500;
    int count1000;

    int minSum;
    int maxSum;

public:
    Bankomat();

    void init(string id, int minSum, int maxSum);

    void loadMoney(int c100, int c200, int c500, int c1000);

    bool withdraw(int sum);

    int getTotalMoney();

    string toString();
};