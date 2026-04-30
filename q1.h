#ifndef ELECTORAL_ANALYSIS_H
#define ELECTORAL_ANALYSIS_H

#include <string>
#include <vector>

class ElectoralDistrict {
private:
    std::string districtName;
    int totalVoters;
    std::vector<int> votesPerCandidate;
    std::vector<std::string> candidateNames; // Soporte para nombres [cite: 5]
    const double MINIMUM_PARTICIPATION_THRESHOLD;

public:
    ElectoralDistrict(const std::string& name, int voters, double threshold = 0.6); // Umbral al 60% [cite: 2]

    void addCandidateVotes(const std::string& name, int votes); // Ahora recibe nombre [cite: 5]
    double calculateParticipationRate() const;
    bool meetsParticipationThreshold() const;
    std::string findWinningCandidateName() const; // Devuelve nombre en lugar de índice [cite: 5]

    int getCandidateCount() const; // Número total de candidatos [cite: 3]
    std::vector<double> getCandidatePercentages() const; // Porcentaje por candidato [cite: 4]
    std::string getDistrictName() const;
    std::string getCandidateName(int index) const;
};

#endif