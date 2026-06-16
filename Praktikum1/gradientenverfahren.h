#pragma once
#include "CMyVektor.h"

CMyVektor maximizeFunction(CMyVektor x, double (*function)(CMyVektor x),int step_count = 1, double lambda = 1.0);
