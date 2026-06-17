#include "rna_transcription.h"

namespace rna_transcription {

// TODO: add your solution here
    std::string to_rna(const std::string& dna)
    {
        std::string rna;
        for (char nucleotide : dna) {
            switch (nucleotide) {
                case 'C':
                    rna += 'G';
                    break;
                case 'G':
                    rna += 'C';
                    break;
                case 'A':
                    rna += 'U';
                    break;
                case 'T':
                    rna += 'A';
                    break;
                default:
                    // Handle invalid input if necessary
                    break;
            }
        }
        return rna;
    }
    char to_rna(char nucleotide)
    {
        switch (nucleotide) {
            case 'C':
                return 'G';
            case 'G':
                return 'C';
            case 'A':
                return 'U';
            case 'T':
                return 'A';
            default:
                // Handle invalid input if necessary
                return '\0'; // or throw an exception
        }
    }

}  // namespace rna_transcription
