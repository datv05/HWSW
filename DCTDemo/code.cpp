#include "dct.h"
 //C x Input
const float C[N][N] =
{
    { 0.3536f,  0.3536f,  0.3536f,  0.3536f,  0.3536f,  0.3536f,  0.3536f,  0.3536f },
    { 0.4904f,  0.4157f,  0.2778f,  0.0975f, -0.0975f, -0.2778f, -0.4157f, -0.4904f },
    { 0.4619f,  0.1913f, -0.1913f, -0.4619f, -0.4619f, -0.1913f,  0.1913f,  0.4619f },
    { 0.4157f, -0.0975f, -0.4904f, -0.2778f,  0.2778f,  0.4904f,  0.0975f, -0.4157f },
    { 0.3536f, -0.3536f, -0.3536f,  0.3536f,  0.3536f, -0.3536f, -0.3536f,  0.3536f },
    { 0.2778f, -0.4904f,  0.0975f,  0.4157f, -0.4157f, -0.0975f,  0.4904f, -0.2778f },
    { 0.1913f, -0.4619f,  0.4619f, -0.1913f, -0.1913f,  0.4619f, -0.4619f,  0.1913f },
    { 0.0975f, -0.2778f,  0.4157f, -0.4904f,  0.4904f, -0.4157f,  0.2778f, -0.0975f }
};

void dct(float input[N][N], float output[N][N])
{
    float temp[N][N];

    DCT_ROW_1:
    for (int i = 0; i < N; i++)
    {
        DCT_COL_1:
        for (int j = 0; j < N; j++)
        {
            float sum = 0.0f;

            DCT_MAC_1:
            for (int k = 0; k < N; k++)
            {
                sum += C[i][k] * input[k][j];
            }

            temp[i][j] = sum;
        }
    }

    DCT_ROW_2:
    for (int i = 0; i < N; i++)
    {
        DCT_COL_2:
        for (int j = 0; j < N; j++)
        {
            float sum = 0.0f;

            DCT_MAC_2:
            for (int k = 0; k < N; k++)
            {
                sum += temp[i][k] * C[j][k];
            }

            output[i][j] = sum;
        }
    }
}
