#include <iostream>
#include <fstream>
#include <iomanip>
#include "dct.h"

int main()
{
    float input[N][N];
    float output[N][N];

    std::ifstream fin("matrix.hex");

    if (!fin.is_open())
    {
        std::cout << "ERROR: Cannot open matrix.hex\n";
        return 1;
    }

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            float val;

            if (!(fin >> val))
            {
                std::cout << "ERROR: matrix.hex must contain 64 decimal values\n";
                return 1;
            }

            input[i][j] = val;
        }
    }

    fin.close();

    std::cout << std::fixed << std::setprecision(6);

    std::cout << "Input Matrix:\n";

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            std::cout << input[i][j] << " ";
        }
        std::cout << "\n";
    }

    dct(input, output);

    std::cout << "\nDCT Output:\n";

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            std::cout << output[i][j] << " ";
        }
        std::cout << "\n";
    }

    return 0;
}
