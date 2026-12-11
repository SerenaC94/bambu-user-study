#include "conv.hpp"

int main() {
    float input[HEIGHT][WIDTH];
    float kernel[KERNEL_SIZE][KERNEL_SIZE];
    float output[HEIGHT - KERNEL_SIZE + 1][WIDTH - KERNEL_SIZE + 1];

    for (auto& row : input)
        for (float& value : row)
            value = static_cast<float>(std::rand() % 10);

    for (auto& row : kernel)
        for (float& value : row)
            value = static_cast<float>(std::rand() % 3);

    convolution(input, kernel, output);

    for (const auto& row : output) {
        for (float value : row)
            std::cout << value << ' ';
        std::cout << '\n';
    }

    return 0;
}