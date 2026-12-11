#include "conv.hpp"

void convolution(const float input[HEIGHT][WIDTH],
                 const float kernel[KERNEL_SIZE][KERNEL_SIZE],
                 float output[HEIGHT - KERNEL_SIZE + 1][WIDTH - KERNEL_SIZE + 1]) {
    for (int i = 0; i <= HEIGHT - KERNEL_SIZE; ++i) {
        for (int j = 0; j <= WIDTH - KERNEL_SIZE; ++j) {
            float sum = 0.0f;

            for (int ki = 0; ki < KERNEL_SIZE; ++ki) {
                for (int kj = 0; kj < KERNEL_SIZE; ++kj) {
                    sum += input[i + ki][j + kj] * kernel[ki][kj];
                }
            }

            output[i][j] = sum;
        }
    }
}