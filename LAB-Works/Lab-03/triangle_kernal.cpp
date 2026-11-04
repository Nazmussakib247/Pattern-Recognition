#include <iostream>

using namespace std;

// absulate value 
double getAbsoluteValue(double val) {
    if (val < 0) {
        return -val;
    }
    return val;
}

int main() {
    int N;
    cout << "Enter total number of sample points: ";
    cin >> N;

    double sample_points[100]; // array
    cout << "Enter the sample points (space-separated): ";
    for (int i = 0; i < N; i++) {
        cin >> sample_points[i];
    }

    double base, target_x;
    cout << "Enter the base of the triangular window: ";
    cin >> base;

    cout << "Enter the target point (x) at which density is required: ";
    cin >> target_x;

    double half_base = base / 2.0;
    double lower_bound = target_x - half_base;
    double upper_bound = target_x + half_base;
    double peak_height = 2.0 / base;

    // arrays to store points inside the window and their contributions
    double inside_points[100];
    double contributions[100];
    int inside_count = 0;
    
    double total_contribution = 0.0;

    // loop for each sample point to check if it lies within the triangular window
    for (int i = 0; i < N; i++) {
        double pt = sample_points[i];
        
        // check if the point lies within the triangular window
        if (pt >= lower_bound && pt <= upper_bound) {
            double distance = getAbsoluteValue(target_x - pt);
            
            // triangular contribution formula: contribution = peak_height * (1 - (distance / half_base))
            double contribution = peak_height * (1.0 - (distance / half_base));
            
            // save array 
            inside_points[inside_count] = pt;
            contributions[inside_count] = contribution;
            inside_count++;
            
            total_contribution += contribution;
        }
    }

    // final density calculation
    double final_density = total_contribution / N;

    // output results
    cout << "\n================ OUTPUT ================" << endl;
    cout << "Sample points inside the window [" << lower_bound << ", " << upper_bound << "]:" << endl;
    for (int i = 0; i < inside_count; i++) {
        cout << inside_points[i] << " ";
    }
    
    cout << "\n\nDensity contribution of each point inside:" << endl;
    for (int i = 0; i < inside_count; i++) {
        cout << "Point " << inside_points[i] << " -> " << contributions[i] << endl;
    }

    cout << "\nFinal Estimated Density at x = " << target_x << " is: " << final_density << endl;
    cout << "========================================" << endl;

    return 0;
}