#pragma once
#include <CKomplex.h>
#include <fstream>   
#include <vector>


std::vector<CKomplex> werte_einlesen(const std::string dateiname);
void werte_ausgeben(const std::string dateiname, std::vector<CKomplex> were, double epsilon = -1.0);