#include <iostream>
#include <iomanip>
#include "q1.h"

int main() {
    try {
        ElectoralDistrict d1("Norte", 1000);
        ElectoralDistrict d2("Sur", 1500);
        ElectoralDistrict d3("Centro", 800);
        ElectoralDistrict d4("Este", 1200); // Cuarto distrito [cite: 1]

        d1.addCandidateVotes("Candidato A", 350);
        d1.addCandidateVotes("Candidato B", 250);

        d4.addCandidateVotes("Candidato A", 500); // Votos para el nuevo distrito [cite: 1]
        d4.addCandidateVotes("Candidato C", 400);

        ElectoralDistrict distritos[] = { d1, d2, d3, d4 };

        std::cout << "Análisis de Resultados (Umbral: 60%)\n";
        for (const auto& d : distritos) {
            std::cout << "---------------------------\n";
            std::cout << "Distrito: " << d.getDistrictName() << "\n";
            std::cout << "Candidatos totales: " << d.getCandidateCount() << "\n"; // [cite: 3]

            auto percentages = d.getCandidatePercentages();
            for (int i = 0; i < d.getCandidateCount(); ++i) {
                std::cout << " - " << d.getCandidateName(i) << ": " << std::fixed << std::setprecision(2) << percentages[i] << "%\n";
            } // [cite: 4]

            std::cout << "Participación: " << (d.calculateParticipationRate() * 100) << "%\n";
            std::cout << "Cumple Umbral (60%): " << (d.meetsParticipationThreshold() ? "Sí" : "No") << "\n";

            if (d.getCandidateCount() > 0)
                std::cout << "Ganador: " << d.findWinningCandidateName() << "\n";
        }
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    return 0;
}