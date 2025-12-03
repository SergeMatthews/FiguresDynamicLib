#ifndef _FIGURECLASS_H_
#define _FIGURECLASS_H_
#include "DLLExport.h"
#include <string>
class FIGURESLIB_API Figure
{
protected:
    std::string figureName{};
    int sidesNumber{};
protected:
    Figure(std::string figureName, int sidesNumber);
public:
    Figure(); 
    std::string GetFigureName(); 
    int GetSidesNumber();
};
#endif
