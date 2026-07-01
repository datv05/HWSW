typedef unsigned int u32;

#define DCT_BASE      0x20000000u
#define DCT_CTRL      (*(volatile u32 *)(DCT_BASE + 0x000u))
#define DCT_STATUS    (*(volatile u32 *)(DCT_BASE + 0x004u))
#define DCT_BUF       ((volatile u32 *)(DCT_BASE + 0x100u))

#define UART_DATA     (*(volatile u32 *)0x10000000u)

#define RESULT_BASE   ((volatile u32 *)0x00008000u)

// Sua ma tran input 8x8 o day
static const u32 input_matrix[64] = {
    // Row 0
    0x3F800000u, 0x40000000u, 0x40400000u, 0x40800000u,
    0x40A00000u, 0x40C00000u, 0x40E00000u, 0x41000000u,

    // Row 1
    0x41100000u, 0x3F800000u, 0x40000000u, 0x40400000u,
    0x40800000u, 0x40A00000u, 0x40C00000u, 0x40E00000u,

    // Row 2
    0x41000000u, 0x41100000u, 0x3F800000u, 0x40000000u,
    0x40400000u, 0x40800000u, 0x40A00000u, 0x40C00000u,

    // Row 3
    0x40E00000u, 0x41000000u, 0x41100000u, 0x3F800000u,
    0x40000000u, 0x40400000u, 0x40800000u, 0x40A00000u,

    // Row 4
    0x40C00000u, 0x40E00000u, 0x41000000u, 0x41100000u,
    0x3F800000u, 0x40000000u, 0x40400000u, 0x40800000u,

    // Row 5
    0x40A00000u, 0x40C00000u, 0x40E00000u, 0x41000000u,
    0x41100000u, 0x3F800000u, 0x40000000u, 0x40400000u,

    // Row 6
    0x40800000u, 0x40A00000u, 0x40C00000u, 0x40E00000u,
    0x41000000u, 0x41100000u, 0x3F800000u, 0x40000000u,

    // Row 7
    0x40400000u, 0x40800000u, 0x40A00000u, 0x40C00000u,
    0x40E00000u, 0x41000000u, 0x41100000u, 0x3F800000u
};

int main(void)
{
    u32 i;

    // Clear done cu
    DCT_CTRL = 0x00000002u;

    // Nap 64 phan tu input vao DCT buffer
    for (i = 0; i < 64u; i++) {
        DCT_BUF[i] = input_matrix[i];
    }

    // Start DCT
    DCT_CTRL = 0x00000001u;

    // Cho DCT done
    while ((DCT_STATUS & 0x1u) == 0u) {
    }

    // Copy 64 output ve SRAM de soi waveform/memory
    for (i = 0; i < 64u; i++) {
        RESULT_BASE[i] = DCT_BUF[i];
    }

    // Bao xong bang UART ky tu 'A'
    UART_DATA = (u32)'A';

    // Dung chuong trinh
    while (1) {
    }

    return 0;
}
