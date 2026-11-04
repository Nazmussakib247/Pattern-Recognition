#include <iostream>
#include <iomanip>
using namespace std;

// square root  for finding Euclidean distance without built-in sqrt()
double getSquareRoot(double n) {
    if (n <= 0) return 0;
    double x = n;
    for (int i = 0; i < 20; i++) {
        x = 0.5 * (x + n / x);
    }
    return x;
}

// euclidean distance for finding distance between two points without built-in sqrt()   
double getEuclideanDistance(double x1, double y1, double x2, double y2) {
    double dx = x1 - x2;
    double dy = y1 - y2;
    return getSquareRoot(dx * dx + dy * dy);
}

int main() {
    int n, k;
    cout << "Enter number of samples: ";
    cin >> n;

    double x[100], y[100];
    cout << "Enter the sample points (x y):\n";
    for (int i = 0; i < n; i++) {
        cin >> x[i] >> y[i];
    }

    cout << "Enter number of clusters K (2 or 3): ";
    cin >> k;

    // Forgy Initialization:
    double cx[3], cy[3];
    for (int i = 0; i < k; i++) {
        cx[i] = x[i];
        cy[i] = y[i];
    }

    int assignedCluster[100];
    int iteration = 1;
    bool clusterChanged = true;

    while (clusterChanged) {
        clusterChanged = false;

        cout << "\n--- Iteration " << iteration << " ---" << endl;
        cout << left << setw(10) << "Sample" 
             << setw(15) << "Distance C1" 
             << setw(15) << "Distance C2";
        if (k == 3) cout << setw(15) << "Distance C3";
        cout << setw(18) << "Assigned Cluster" << endl;

        // 1. Assign each point to the nearest cluster based on Euclidean distance
        for (int i = 0; i < n; i++) {
            double dist[3];
            int closestCluster = 0;
            double minDist = 999999.0; // minimum distance initialized to a large value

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

            // আউটপুট রো প্রিন্ট করা
            cout << left << "x" << i + 1 << "(" << x[i] << "," << y[i] << ")\t"
                 << fixed << setprecision(2) << setw(15) << dist[0]
                 << setw(15) << dist[1];
            if (k == 3) cout << setw(15) << dist[2];
            cout << "C" << closestCluster + 1 << endl;
        }

        // 2. cluster center update: calculate the new cluster centers based on the mean of assigned points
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
        if (iteration > 20) break; // safety break to prevent infinite loops in case of non-convergence
    }

    // final result output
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