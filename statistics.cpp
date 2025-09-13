#include "statistics.hpp"
#include <fstream>
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cstdlib>

void analyze_readings(const std::string &in_path) {
    std::ifstream fin(in_path);
    if (!fin) {
        std::cerr << "Unable to open input file: " << in_path << "\n";
        std::exit(1);
    }

    int idx;
    double val;
    int count = 0;
    while (fin >> idx >> val) ++count;

    if (count == 0) {
        std::cout << "There are 0 readings in the file. The average reading is 0.000.\n"
                  << "The highest reading is 0.000.\n"
                  << "The lowest reading is 0.000.\n"
                  << "The median reading is 0.000.\n";
        return;
    }

    double* arr = new double[count];

    fin.clear();
    fin.seekg(0);

    int i = 0;
    while (fin >> idx >> val) {
        arr[i++] = val;
    }
    fin.close();

    double sum = 0.0;
    double minv = arr[0];
    double maxv = arr[0];
    for (int j = 0; j < count; ++j) {
        double x = arr[j];
        sum += x;
        if (x < minv) minv = x;
        if (x > maxv) maxv = x;
    }
    double avg = sum / count;

    std::sort(arr, arr + count);
    double median;
    if (count % 2 == 1) {
        median = arr[count / 2];
    } else {
        median = (arr[count/2 - 1] + arr[count/2]) / 2.0;
    }

    std::cout << "There are " << count << " readings in the file. The average reading is "
              << std::fixed << std::setprecision(3) << avg << ".\n";
    std::cout << "The highest reading is " << std::fixed << std::setprecision(3) << maxv << ".\n";
    std::cout << "The lowest reading is " << std::fixed << std::setprecision(3) << minv << ".\n";
    std::cout << "The median reading is " << std::fixed << std::setprecision(3) << median << ".\n";

    delete[] arr;
}

