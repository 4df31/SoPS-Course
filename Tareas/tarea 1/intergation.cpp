#include <iostream>
#include <cmath>
#include <gsl/gsl_integration.h>

using namespace std;

#define pi 3.1415926525

double  gaussian_wavefunction(double x){
	return exp(-pow(x,2));
}


int main()
{

	gsl_function F;
	F.function = &gaussian_wavefunction;
	F.params = nullptr;

	gsl_integration_workspace * workspace = gsl_intgration_workspace_alloc(1000)

	double result, error;

	double a,b;	// a = lower boundary, b upper boundary
	

	gsl_integrationqags(&F,a,b,0,1e-7,1000,workspace, &result, &error)

	cout << "result" << result << endl;
	cout << "result - pi^{1/2}" << result - sqrt(pi) << endl;

	
return 0;
}