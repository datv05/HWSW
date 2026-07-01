// ==============================================================
// Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2019.1 (64-bit)
// Copyright 1986-2019 Xilinx, Inc. All Rights Reserved.
// ==============================================================
# 1 "C:/Users/hjkjk/OneDrive/Desktop/DCTDemo/code.cpp"
# 1 "<built-in>"
# 1 "<command-line>"
# 1 "C:/Users/hjkjk/OneDrive/Desktop/DCTDemo/code.cpp"
# 1 "C:/Users/hjkjk/OneDrive/Desktop/DCTDemo/dct.h" 1





void dct(float input[8][8], float output[8][8]);
# 2 "C:/Users/hjkjk/OneDrive/Desktop/DCTDemo/code.cpp" 2

const float C[8][8] =
{
    { 0.3536f, 0.3536f, 0.3536f, 0.3536f, 0.3536f, 0.3536f, 0.3536f, 0.3536f },
    { 0.4904f, 0.4157f, 0.2778f, 0.0975f, -0.0975f, -0.2778f, -0.4157f, -0.4904f },
    { 0.4619f, 0.1913f, -0.1913f, -0.4619f, -0.4619f, -0.1913f, 0.1913f, 0.4619f },
    { 0.4157f, -0.0975f, -0.4904f, -0.2778f, 0.2778f, 0.4904f, 0.0975f, -0.4157f },
    { 0.3536f, -0.3536f, -0.3536f, 0.3536f, 0.3536f, -0.3536f, -0.3536f, 0.3536f },
    { 0.2778f, -0.4904f, 0.0975f, 0.4157f, -0.4157f, -0.0975f, 0.4904f, -0.2778f },
    { 0.1913f, -0.4619f, 0.4619f, -0.1913f, -0.1913f, 0.4619f, -0.4619f, 0.1913f },
    { 0.0975f, -0.2778f, 0.4157f, -0.4904f, 0.4904f, -0.4157f, 0.2778f, -0.0975f }
};

void dct(float input[8][8], float output[8][8])
{
    float temp[8][8];

    DCT_ROW_1:
    for (int i = 0; i < 8; i++)
    {
        DCT_COL_1:
        for (int j = 0; j < 8; j++)
        {
            float sum = 0.0f;

            DCT_MAC_1:
            for (int k = 0; k < 8; k++)
            {
                sum += C[i][k] * input[k][j];
            }

            temp[i][j] = sum;
        }
    }

    DCT_ROW_2:
    for (int i = 0; i < 8; i++)
    {
        DCT_COL_2:
        for (int j = 0; j < 8; j++)
        {
            float sum = 0.0f;

            DCT_MAC_2:
            for (int k = 0; k < 8; k++)
            {
                sum += temp[i][k] * C[j][k];
            }

            output[i][j] = sum;
        }
    }
}
