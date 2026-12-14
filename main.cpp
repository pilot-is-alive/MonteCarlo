#include <iostream>
#include <cmath>
#include <random>

double approxPi(int samples) {
    std::random_device rd;
    std::mt19937 gen{rd()};
    std::uniform_real_distribution<double> dist{-1.0 , 1.0};

    int num_inside_cicle {};

    for (int i = 0; i < samples; i++) {
        double x = dist(gen);
        double y = dist(gen);
        // std::cout << "x: " << x << " , y: " << y << std::endl;
        if (x*x + y*y <= 1.0) num_inside_cicle++;
    }

    std::cout << "points inside circle: " << num_inside_cicle << std::endl;

    return static_cast<double>(num_inside_cicle) / static_cast<double>(samples) * 4.0;
}


int main() {
    // config cin
    std::cin.exceptions(std::ios::failbit | std::ios::badbit);

    double error {};
    int samples {};

    while (true) {
        double error {};
        int samples {};

        std::cout << "We are about to use Monte Carlo to approximate pi." << std::endl;
        std::cout << "Choose acceptable error: " << std::endl;

        try {
            std::cin >> error;
        } catch (const std::ios_base::failure& e) {
            std::cerr << "Input error: " << e.what() << std::endl;
            std::cout << "Restarting!..." << std::endl << std::endl;
            continue;
        }

        std::cout << "Calculating required sample size..." << std::endl;
        
        samples = static_cast<int>( 1 / std::sqrt(error));
        std::cout << "Sample size: " << samples << std::endl;

        std::cout << "Approximating Pi..." << std::endl;
        double pi = approxPi(samples);
        std::cout << "Result: " << pi << std::endl <<std::endl;

        std::cout << "Restart? Press `q` to quit, `r` to restart" << std::endl;
        char option {};
        std::cin >> option;
        if (option == 'q') break;
        else if (option == 'r') continue;
        else break;
    }
    



    std::cout << "Hello Monte!" << std::endl;
}