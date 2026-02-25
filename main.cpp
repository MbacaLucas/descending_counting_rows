#include <iostream>

int main()
{
    int outNumber{5};
    while (outNumber >= 1)
    {
        int inNumber{outNumber};
        while (inNumber >= 1)
        {
            std::cout << inNumber << " ";
            --inNumber;
        }
        --outNumber;
        std::cout << "\n";
    }

    return 0;
}