#include <cstdlib>
#include <iostream>

constexpr int HEIGHT = 16;
constexpr int WIDTH = 16;
constexpr int KERNEL_SIZE = 3;

void convolution(const float input[HEIGHT][WIDTH],
                 const float kernel[KERNEL_SIZE][KERNEL_SIZE],
                 float output[HEIGHT - KERNEL_SIZE + 1][WIDTH - KERNEL_SIZE + 1]);