#include <time.h>
#include <iostream> 
#include <cmath>
#include <iomanip>
using namespace std;
int main()
{
	double x;
	double y;
	double R;
	srand((unsigned)time(NULL));
	for (int i = 0; i < 10; i++)
	{
		cout << "x = "; cin >> x;
		cout << "y = "; cin >> y;
		cout << "R = "; cin >> R;
		if ((x * x + y * y) <= R * R && (x >= 0 || fabs(y) <= -x))
			cout << "yes" << endl;
		else
			cout << "no" << endl;
	}
	cout << endl << fixed;
	for (int i = 0; i < 10; i++) {
		x = 6. * rand() / RAND_MAX - 3;
		y = 6. * rand() / RAND_MAX - 3;
		if ((x * x + y * y) <= R * R && (x >= 0 || fabs(y) <= -x))
			cout << setw(8) << setprecision(4) << x << "  " << setw(8) << setprecision(4) << y << "  " << "yes" << endl;
		else
			cout << setw(8) << setprecision(4) << x << "  " << setw(8) << setprecision(4) << y << "  " << "no" << endl;
	}
	cin.get();
	return 0;
}