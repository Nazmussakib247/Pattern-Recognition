#include <iostream>
#include <limits>
#include <vector>

using namespace std;

double getAbsoluteValue(double val) {
    return val < 0 ? -val : val;
}

int main() {
    int N;
    cout << "Enter total number of sample points: ";
    if (!(cin >> N) || N <= 0) {
        cerr << "Error: the number of sample points must be positive." << endl;
        return 1;
    }

    vector<double> sample_points(N);
    cout << "Enter the sample points (space-separated): ";
    for (int i = 0; i < N; i++) {
        if (!(cin >> sample_points[i])) {
            cerr << "Error: every sample point must be a number." << endl;
            return 1;
        }
    }

    double base, target_x;
    cout << "Enter the base of the triangular window: ";
    if (!(cin >> base) || base <= 0) {
        cerr << "Error: the triangular window base must be positive." << endl;
        return 1;
    }

    cout << "Enter the target point (x) at which density is required: ";
    if (!(cin >> target_x)) {
        cerr << "Error: the target point must be a number." << endl;
        return 1;
    }

    double half_base = base / 2.0;
    double lower_bound = target_x - half_base;
    double upper_bound = target_x + half_base;
    double peak_height = 2.0 / base;

    vector<double> inside_points;
    vector<double> contributions;
    
    double total_contribution = 0.0;

    for (int i = 0; i < N; i++) {
        double pt = sample_points[i];
        
        if (pt >= lower_bound && pt <= upper_bound) {
            double distance = getAbsoluteValue(target_x - pt);
            double contribution = peak_height * (1.0 - (distance / half_base));
            inside_points.push_back(pt);
            contributions.push_back(contribution);
            
            total_contribution += contribution;
        }
    }

    // final density calculation
    double final_density = total_contribution / N;

    // output results
    cout << "\n================ OUTPUT ================" << endl;
    cout << "Sample points inside the window [" << lower_bound << ", " << upper_bound << "]:" << endl;
    for (size_t i = 0; i < inside_points.size(); i++) {
        cout << inside_points[i] << " ";
    }
    
    cout << "\n\nDensity contribution of each point inside:" << endl;
    for (size_t i = 0; i < inside_points.size(); i++) {
        cout << "Point " << inside_points[i] << " -> " << contributions[i] << endl;
    }

    cout << "\nFinal Estimated Density at x = " << target_x << " is: " << final_density << endl;
    cout << "========================================" << endl;

    return 0;
}