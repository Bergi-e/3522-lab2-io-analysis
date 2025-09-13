#include "exporter.hpp"
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <iomanip>

void export_readings(const std::string &out_path) {
    std::cerr << "export_readings is not implemented yet! (path: " << out_path << "?\n";
    constexpr int MIN_COUNT = 512;
    constexpr int MAX_COUNT = 1024;
    const int count = std::rand() % (MAX_COUNT - MIN_COUNT + 1) + MIN_COUNT;

    std::ofstream fout(out_path);
    if (!fout) {
        std::cerr << "Unable to open output file: " << out_path << "\n";
        std::exit(1);
    }

    fout << std::fixed << std::setprecision(3);
    for (int i = 0; i < count; ++i) {
        const int MAX_THOUSAND = 90000;
        const int MIN_THOUSAND = 50000;
        const int thousand_val = std::rand() % (MAX_THOUSAND - MIN_THOUSAND + 1) + MIN_THOUSAND;
        const double reading = thousand_val / 1000.0;
        fout << i << ' ' << reading << '\n';
    }
    fout.close();





}