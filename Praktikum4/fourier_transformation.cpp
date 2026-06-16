#include <vector>
#include <CKomplex.h>
#include <math.h>
using namespace std;

vector<CKomplex> fourierTransformation(vector<CKomplex> values, bool forward_Transformation)
{
    int N = values.size();
    vector<CKomplex> ret (N, CKomplex(0,0));
    double factor = 1./sqrt(N); //1/sqrt(N)
    double x = 2.*M_PI/N;
    if (forward_Transformation)
    {
        x *= -1;
    }
    for (int n = 0; n < N; n++)
    {
        CKomplex tmp(0, 0);
        for (int k = 0; k < N; k++)
        {
            CKomplex e(n * k * x);             // e^irgendwas
            tmp = tmp + (values[k] * e); // fk * e
        }
        ret[n] = tmp * factor;
    }

    /*else
    {
        for (int k = 0; k < N; k++)
        {
            for (int n = 0; n < N; n++)
            {
                CKomplex e(k * ((2 * (M_PI)) / N) * n); // e^irgendwas
                ret[k] = ret[k] + (values[n] * e);// fk * e
            }
            ret[k] = ret[k]*factor;
        }
    }*/
    return ret;
}