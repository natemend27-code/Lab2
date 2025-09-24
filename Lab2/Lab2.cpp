// Nate Mendiola 
// Date - 9/24/25
// 2. Remove duplicate calculateVolume function definition.
// 3. Ensure all functions are defined outside of main and not nested.
// 4. Use the defined PI constant in all calculations.

// Fixed code:
#include <iostream>
#include <cmath> // this brings in the math library 
#include <corecrt_math_defines.h>

const float PI = 3.14159f; // define pi 

float calculateVolume(float radius, float height);
float calculateSurfaceArea(float radius, float height);

int main() {
	// This is the hard code 
	float radius = 5.0f; // radius 
	float height = 10.0f; // height

	float volume = calculateVolume(radius, height);
	float surfaceArea = calculateSurfaceArea(radius, height); //these find the surface area and volume

	// Output 
	std::cout << "Cylinder Properties:" << std::endl;
	std::cout << "Radius: " << radius << std::endl;
	std::cout << "Height: " << height << std::endl;
	std::cout << "Volume: " << volume << std::endl;
	std::cout << "Surface Area: " << surfaceArea << std::endl;

	return 0;
}
	// calculate the volume and surface area of a cylinder

	

    // Remove the duplicate definition of calculateVolume and ensure only one exists outside main.
    // The correct version uses the PI constant.

    float calculateVolume(float radius, float height) {
        return PI * radius * radius * height; // volume formula
    }

    float calculateSurfaceArea(float radius, float height) {
					return 2.0f * PI * radius * (radius + height); // surface area formula
    }

