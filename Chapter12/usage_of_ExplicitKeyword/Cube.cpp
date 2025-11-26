#include "Cube.h"
#include <iostream>

Cube::Cube(double side)
	: m_side(side)
{
	std::cout << "Cube created with side length: " << m_side << std::endl;
}
Cube::~Cube()
{
	std::cout << "Cube with side length " << m_side << " is being destroyed." << std::endl;
}
double Cube::volume() const
{
	return m_side * m_side * m_side;
}
bool Cube::hasLargerVolumeThan(const Cube& cubicObject) const
{
	return this->volume() > cubicObject.volume();
}