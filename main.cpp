#include <iostream>

// class vec3
// {

// public:
//     vec3(/* args */);
//     ~vec3();
// };

// vec3::vec3(/* args */)
// {
// }

// vec3::~vec3()
// {
// }

int main() {

    

    // image size definition
    int width = 256;
    int height = 512;

    // basic ppm header formatting
    std::cout << "P3\n" << width << " " << height << "\n255\n";

    //green-blue interpolation
    for (int j = 0; j < height; j++)
    {
        //why is the flush there? it seems to work without it, it seems to ensure printing happens immediately rather than after a buffer is filled
        std::clog << "\rrows remaining: " << (height - j) << " " << std::flush;
        for (int i = 0; i < width; i++)
        {
            //represent colors in interval [0.0, 1.0]
            auto r = 0.0;
            auto g = double(j)/(height-1);
            auto b = double(i)/(width-1);

            //convert colors to int range 0-255, int() rounds down, this allows custom width and height aside from 256x256
            int intr = int(r * 255.9);
            int intg = int(g * 255.9);
            int intb = int(b * 255.9);

            std::cout << intr << " " << intg << " " << intb << "\n";
        }
        
    }
    std::clog << "\rDone.                 \n";
    
    return 0;

}