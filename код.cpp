#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

const double PI = 3.14159265358979323846;

void to_spherical(double x, double y, double z, double& r, double& theta, double& phi) {
    r = sqrt(x * x + y * y + z * z);
    theta = acos(z / r);
    phi = atan2(y, x);
    if (phi < 0) phi += 2 * PI;
}

void to_cylindrical(double x, double y, double z, double& rho, double& phi, double& z_coord) {
    rho = sqrt(x * x + y * y);
    phi = atan2(y, x);
    if (phi < 0) phi += 2 * PI;
    z_coord = z;
}

int main() {
    setlocale(LC_ALL, "Russian");

    double x, y, z;
    cout << "¬ведите декартовы координаты точки (x y z): ";
    cin >> x >> y >> z;

    double r, theta, phi_sph;
    to_spherical(x, y, z, r, theta, phi_sph);

    double rho, phi_cyl, z_cyl;
    to_cylindrical(x, y, z, rho, phi_cyl, z_cyl);

    cout << fixed << setprecision(4);
    cout << "\n—ферические координаты:" << endl;
    cout << "r = " << r << endl;
    cout << "пол€рный угол = " << theta << " радиан (" << theta * 180 / PI << " градусов)" << endl;
    cout << "азимутальный угол = " << phi_sph << " радиан (" << phi_sph * 180 / PI << " градусов)" << endl;

    cout << "\n÷илиндрические координаты:" << endl;
    cout << "радиус в плоскости XY = " << rho << endl;
    cout << "азимутальный угол = " << phi_cyl << " радиан (" << phi_cyl * 180 / PI << " градусов)" << endl;
    cout << "z = " << z_cyl << endl;

    return 0;
}