// Mandelbrot kernel
// Author: Andrew Canis
// Date: July 1, 2012

#define DECIMAL_PLACES 28
#define int2fixed(num) ((num) << DECIMAL_PLACES)
#define fixedmul(a, b) ((((long long)a) * ((long long)b)) >> DECIMAL_PLACES)

#define WIDTH 128
#define HEIGHT 128
#define MAX_ITER 50

__attribute__((noinline)) int mandelbrot(unsigned char* img)
{
   int i, j;
   int row_count[HEIGHT];

      for(j = 0; j < HEIGHT; j++)
      {
         int count = 0;
         for(i = 0; i < WIDTH; i++)
         {
            int x_0 = -int2fixed(2) + ((((3 << 20) * i / WIDTH)) << 8);
            int y_0 = -int2fixed(1) + ((((2 << 20) * j / HEIGHT)) << 8);

            int x = 0;
            int y = 0;
            unsigned char fiter = 0;

            for(unsigned char iter = 0; iter < MAX_ITER; iter++)
            {
               long long abs_squared = fixedmul(x, x) + fixedmul(y, y);

               int xtmp = fixedmul(x, x) - fixedmul(y, y) + x_0;
               y = fixedmul(int2fixed(2), fixedmul(x, y)) + y_0;
               x = xtmp;

               fiter += abs_squared <= int2fixed(4);
            }

            // get black or white
            unsigned char colour = (fiter >= MAX_ITER) ? 0 : 1;
            // accumulate colour
            count += colour;
            // update image
            img[i + j * WIDTH] = colour;
         }
         row_count[j] = count;
      }

   int count = 0;
   for(j = 0; j < HEIGHT; j++)
   {
      count += row_count[j];
   }
   return count;
}