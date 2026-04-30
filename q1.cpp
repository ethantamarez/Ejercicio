#include "q1.h"
#include <stdexcept>
#include <algorithm>

ElectoralDistrict::ElectoralDistrict(const std::string& name, int voters, double threshold)
    : districtName(name), totalVoters(voters), MINIMUM_PARTICIPATION_THRESHOLD(threshold) {
    if (totalVoters <= 0) throw std::invalid_argument("El número de votantes debe ser positivo");
}

void ElectoralDistrict::addCandidateVotes(const std::string& name, int votes) {
    if (votes < 0) throw std::invalid_argument("Los votos no pueden ser negativos");
    candidateNames.push_back(name);
    votesPerCandidate.push_back(votes);
}

double ElectoralDistrict::calculateParticipationRate() const {
    int totalCastedVotes = 0;
    for (int v : votesPerCandidate) totalCastedVotes += v;
    return static_cast<double>(totalCastedVotes) / totalVoters;
}

bool ElectoralDistrict::meetsParticipationThreshold() const {
    return calculateParticipationRate() >= MINIMUM_PARTICIPATION_THRESHOLD;
}

int ElectoralDistrict::getCandidateCount() const {
    return votesPerCandidate.size(); // [cite: 3]
}

std::vector<double> ElectoralDistrict::getCandidatePercentages() const {
    std::vector<double> percentages;
    int totalCastedVotes = 0;
    for (int v : votesPerCandidate) totalCastedVotes += v;

    for (int v : votesPerCandidate) {
        percentages.push_back(totalCastedVotes > 0 ? (static_cast<double>(v) / totalCastedVotes) * 100.0 : 0.0);
    }
    return percentages; // [cite: 4]
}

std::string ElectoralDistrict::findWinningCandidateName() const {
    if (votesPerCandidate.empty()) throw std::runtime_error("No hay votos");
    int winnerIdx = std::max_element(votesPerCandidate.begin(), votesPerCandidate.end()) - votesPerCandidate.begin();
    return candidateNames[winnerIdx]; // [cite: 5]
}

std::string ElectoralDistrict::getDistrictName() const { return districtName; }
std::string ElectoralDistrict::getCandidateName(int index) const { return candidateNames[index]; }