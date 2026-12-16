#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

struct Polymer {
    string name, classType, monomers, properties, applications;
    bool biodegradable;
};

string lowerCase(string s) {
    transform(s.begin(), s.end(), s.begin(),
              [](unsigned char c){ return static_cast<char>(tolower(c)); });
    return s;
}

int main() {
    const vector<Polymer> polymers = {
        {"PVC", "Thermoplastic", "Vinyl chloride",
         "Rigid or flexible; chemical and weather resistance; good electrical insulation",
         "Pipes, cable insulation, flooring", false},
        {"PMMA (Acrylic)", "Thermoplastic", "Methyl methacrylate",
         "Transparent, lightweight, good weather resistance",
         "Lenses, transparent panels, signs", false},
        {"Teflon (PTFE)", "Thermoplastic", "Tetrafluoroethylene",
         "Excellent chemical resistance, low friction, heat resistant",
         "Non-stick coatings, seals, chemical linings", false},
        {"Nylon-6", "Thermoplastic polyamide", "Caprolactam (ring-opening polymerization)",
         "Strong, abrasion resistant, good wear properties",
         "Textile fibres, gears, bearings", false},
        {"Nylon-6,6", "Thermoplastic polyamide", "Hexamethylenediamine and adipic acid",
         "Strong, tough, abrasion resistant",
         "Tyre cords, engineering parts, textiles", false},
        {"Polyester (PET)", "Thermoplastic", "Ethylene glycol and terephthalic acid",
         "Strong, lightweight, good chemical and moisture resistance",
         "Bottles, films, textile fibres", false},
        {"Phenol-formaldehyde resin", "Thermosetting", "Phenol and formaldehyde",
         "Hard, rigid, heat resistant, good electrical insulation",
         "Electrical switches, handles, laminates", false},
        {"Urea-formaldehyde resin", "Thermosetting", "Urea and formaldehyde",
         "Hard, rigid, good surface finish, electrical insulating",
         "Plywood adhesives, particle board, moulded items", false},
        {"Buna-N", "Synthetic elastomer (rubber)", "1,3-butadiene and acrylonitrile",
         "Oil and fuel resistant; flexible",
         "Oil seals, hoses, gaskets", false},
        {"Buna-S", "Synthetic elastomer (rubber)", "1,3-butadiene and styrene",
         "Good abrasion resistance and resilience",
         "Tyres, footwear, conveyor belts", false},
        {"PLA", "Biodegradable thermoplastic", "Lactic acid (commonly via lactide)",
         "Bio-based, compostable under suitable industrial conditions",
         "Packaging, disposable items, 3D-printing filament", true},
        {"PHB", "Biodegradable thermoplastic", "3-hydroxybutyrate units",
         "Biodegradable polyester; biocompatible",
         "Packaging and biomedical research applications", true},
        {"PCL", "Biodegradable thermoplastic polyester", "Caprolactone",
         "Flexible, biodegradable, low melting temperature",
         "Controlled-release systems and specialty blends", true},
        {"Starch-based polymer", "Biodegradable polymer material", "Starch (often blended or modified)",
         "Renewable and biodegradable under suitable conditions",
         "Compostable packaging and loose-fill materials", true}
    };

    cout << "POLYMER CLASSIFICATION AND IDENTIFICATION\n";
    cout << "Available polymers:\n";
    for (const auto &p : polymers) cout << " - " << p.name << "\n";
    cout << "\nEnter polymer name (or type 'biodegradable' to list biodegradable entries): ";
    string query;
    getline(cin >> ws, query);
    string q = lowerCase(query);

    if (q == "biodegradable") {
        cout << "\nBiodegradable polymers in this program:\n";
        for (const auto &p : polymers) if (p.biodegradable) cout << " - " << p.name << "\n";
        return 0;
    }

    bool found = false;
    for (const auto &p : polymers) {
        string n = lowerCase(p.name);
        if (q == n || q == lowerCase(p.name.substr(0, p.name.find(" ")))) {
            cout << "\nName: " << p.name
                 << "\nClassification: " << p.classType
                 << "\nMonomer(s): " << p.monomers
                 << "\nImportant properties: " << p.properties
                 << "\nEngineering applications: " << p.applications
                 << "\nBiodegradable entry: " << (p.biodegradable ? "Yes" : "No") << "\n";
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "Polymer not found. Enter a listed name such as PVC, PMMA, Teflon, PLA or Buna-N.\n";
    }
    return 0;
}
