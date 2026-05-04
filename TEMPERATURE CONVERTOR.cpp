#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
#include <cctype>
#include <array>
#include <chrono>

using namespace std;

enum class Unit : char { C = 'C', F = 'F', K = 'K' };

class TemperatureConverter {
private:
    static constexpr double KELVIN_OFFSET = 273.15;
    static constexpr double F_SCALE = 9.0 / 5.0;

public:
    double convert(Unit from, Unit to, double value) const {
        if (from == to) return value;

        double celsius;

        switch (from) {
            case Unit::C: celsius = value; break;
            case Unit::F: celsius = (value - 32) / F_SCALE; break;
            case Unit::K:
                if (value < 0) throw invalid_argument("Kelvin cannot be negative!");
                celsius = value - KELVIN_OFFSET;
                break;
        }

        switch (to) {
            case Unit::C: return celsius;
            case Unit::F: return celsius * F_SCALE + 32;
            case Unit::K: {
                double k = celsius + KELVIN_OFFSET;
                if (k < 0) throw invalid_argument("Below absolute zero!");
                return k;
            }
        }

        throw invalid_argument("Invalid conversion");
    }
};

class UI {
private:
    TemperatureConverter converter;

    Unit readUnit(const string& msg) {
        string input;
        while (true) {
            cout << msg;
            cin >> input;

            if (input.size() == 1) {
                char c = toupper(input[0]);
                if (c == 'C' || c == 'F' || c == 'K')
                    return static_cast<Unit>(c);
            }
            cout << "❌ Invalid input. Enter C / F / K\n";
        }
    }

    double readValue() {
        double val;
        while (!(cin >> val)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "❌ Invalid number. Try again: ";
        }
        return val;
    }

    array<double,3> getAll(Unit from, double value) {
        return {
            converter.convert(from, Unit::C, value),
            converter.convert(from, Unit::F, value),
            converter.convert(from, Unit::K, value)
        };
    }

    string getSymbol(Unit u) {
        if (u == Unit::C) return "°C";
        if (u == Unit::F) return "°F";
        return "K";
    }

public:
    void run() {
        cout << "\n==================================================\n";
        cout << "        🌡️  TEMPERATURE CONVERTER\n";
        cout << "==================================================\n";

        while (true) {
            try {
                cout << "\nUnits Available:\n";
                cout << "  C - Celsius (°C)\n";
                cout << "  F - Fahrenheit (°F)\n";
                cout << "  K - Kelvin (K)\n";

                Unit from = readUnit("\nFrom Unit: ");
                Unit to   = readUnit("To Unit  : ");

                cout << "Enter Value: ";
                double value = readValue();

                auto start = chrono::high_resolution_clock::now();

                double result = converter.convert(from, to, value);
                auto all = getAll(from, value);

                auto end = chrono::high_resolution_clock::now();

                cout << fixed << setprecision(2);

                cout << "\n==================================================\n\n";
                
                cout << "✅ RESULT\n";
                cout << "--------------------------------------------------\n";
                cout << "  " << value << " " << getSymbol(from)
                     << "  =  " << result << " " << getSymbol(to) << "\n";
                cout << "==================================================\n";
                cout << "\n";

                cout << "\n📊 COMPLETE CONVERSION TABLE\n";
                cout << "--------------------------------------------------\n";

                cout << left << setw(20) << "Celsius (°C)" 
                     << ": " << setw(10) << all[0] << "\n";

                cout << left << setw(20) << "Fahrenheit (°F)" 
                     << ": " << setw(10) << all[1] << "\n";

                cout << left << setw(20) << "Kelvin (K)" 
                     << ": " << setw(10) << all[2] << "\n";

                cout << "--------------------------------------------------\n";

                auto duration = chrono::duration_cast<chrono::microseconds>(end - start);
                cout << "⚡ Execution Time: " << duration.count() << " microseconds\n";
                cout << "==================================================\n";

            } catch (const exception& e) {
                cout << "\n❌ Error: " << e.what() << "\n";
            }

            cout << "\nContinue? (y/n): ";
            char ch;
            cin >> ch;
            if (tolower(ch) != 'y') break;
        }
    }
};

int main() {
    UI app;
    app.run();
    return 0;
}