#include "QuadrangleClass.h"
#ifndef _PARALLELOGRAM_H_
#define _PARALLELOGRAM_H_

class FIGURESLIB_API Parallelogram : public Quadrangle
{
public:
    Parallelogram(int longSide_length, int shortSide_length, int acute_angle, int obtuse_angle);
};

#endif
