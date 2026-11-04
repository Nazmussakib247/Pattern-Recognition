#include <iostream>
#include <iomanip>
#include <limits>
#include <vector>
using namespace std;

double getSquareRoot(double n) {
    if (n <= 0) return 0;
    double x = n;
    for (int i = 0; i < 20; i++) {
        x = 0.5 * (x + n / x);
    }
    return x;
}

double getEuclideanDistance(double x1, double y1, double x2, double y2) {
    double dx = x1 - x2;
    double dy = y1 - y2;
    return getSquareRoot(dx * dx + dy * dy);
}

int main() {
    int n, k;
    cout << "Enter number of samples: ";
    if (!(cin >> n) || n <= 0) {
        cerr << "Error: the number of samples must be positive." << endl;
        return 1;
    }

    vector<double> x(n), y(n);
    cout << "Enter the sample points (x y):\n";
    for (int i = 0; i < n; i++) {
        if (!(cin >> x[i] >> y[i])) {
            cerr << "Error: every sample point must contain two numbers." << endl;
            return 1;
        }
    }

    cout << "Enter number of clusters K (2 or 3): ";
    if (!(cin >> k) || k < 2 || k > 3 || k > n) {
        cerr << "Error: K must be 2 or 3 and cannot exceed the sample count." << endl;
        return 1;
    }

    vector<double> cx(k), cy(k);
    for (int i = 0; i < k; i++) {
        cx[i] = x[i];
        cy[i] = y[i];
    }

    vector<int> assignedCluster(n, -1);
    int iteration = 1;
    bool clusterChanged = true;
    const int maxIterations = 20;

    while (clusterChanged && iteration <= maxIterations) {
        clusterChanged = false;

        cout << "\n--- Iteration " << iteration << " ---" << endl;
        cout << left << setw(10) << "Sample" 
             << setw(15) << "Distance C1" 
             << setw(15) << "Distance C2";
        if (k == 3) cout << setw(15) << "Distance C3";
        cout << setw(18) << "Assigned Cluster" << endl;

        // 1. Assign each point to the nearest cluster based on Euclidean distance
        for (int i = 0; i < n; i++) {
            vector<double> dist(k);
            int closestCluster = 0;
            double minDist = numeric_limits<double>::max();

            for (int c = 0; c < k; c++) {
                dist[c] = getEuclideanDistance(x[i], y[i], cx[c], cy[c]);
                if (dist[c] < minDist) {
                    minDist = dist[c];
                    closestCluster = c;
                }
            }

            if (assignedCluster[i] != closestCluster) {
                clusterChanged = true;
                assignedCluster[i] = closestCluster;
            }

            cout << left << "x" << i + 1 << "(" << x[i] << "," << y[i] << ")\t"
                 << fixed << setprecision(2) << setw(15) << dist[0]
                 << setw(15) << dist[1];
            if (k == 3) cout << setw(15) << dist[2];
            cout << "C" << closestCluster + 1 << endl;
        }

        for (int c = 0; c < k; c++) {
            double sumX = 0, sumY = 0;
            int count = 0;
            for (int i = 0; i < n; i++) {
                if (assignedCluster[i] == c) {
                    sumX += x[i];
                    sumY += y[i];
                    count++;
                }
            }
            if (count > 0) {
                cx[c] = sumX / count;
                cy[c] = sumY / count;
            }
        }

        cout << "\nUpdated Cluster Centers:\n";
        for (int c = 0; c < k; c++) {
            cout << "C" << c + 1 << ": (" << cx[c] << ", " << cy[c] << ")\n";
        }

        iteration++;
    }

    if (clusterChanged && iteration > maxIterations) {
        cerr << "Warning: maximum iterations reached before convergence." << endl;
    }

    cout << "\n================ FINAL RESULT ================\n";
    for (int c = 0; c < k; c++) {
        cout << "Cluster C" << c + 1 << " [Center: (" << cx[c] << ", " << cy[c] << ")]: ";
        for (int i = 0; i < n; i++) {
            if (assignedCluster[i] == c) {
                cout << "(" << x[i] << "," << y[i] << ") ";
            }
        }
        cout << endl;
    }

    return 0;
}