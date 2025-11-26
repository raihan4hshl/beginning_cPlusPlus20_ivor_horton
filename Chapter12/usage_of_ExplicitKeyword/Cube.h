#ifndef CUBE_H
#define CUBE_H	
class Cube
{
public:
	Cube(double side);
	~Cube();
	double volume() const;
	bool hasLargerVolumeThan(const Cube& cubicObject) const;
private:
	double m_side;
};


#endif // CUBE_H
