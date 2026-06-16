#pragma once
#include <stdlib.h>
#include <iostream>
#include <time.h>
#include <vector>

class CZufall{
    public:
    int wert(int a, int b);
    void initialisiere(int s);
    void test(int a, int b, int N);
    void test_falsch(int a, int b, int N);
};