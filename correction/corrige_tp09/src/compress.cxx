/*
 * compress.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include "include/compress.h"

namespace compression {

    void Compressor::compress(const std::string& inputfile,
            const std::string& outputfile) {
        std::ifstream input(inputfile, std::ios::binary);
        std::ofstream output(outputfile, std::ios::binary);
        float originalSize = 0.0f;
        float compressedSize = 0.0f;

        if (!input.is_open() || !output.is_open()) {
            rate_ = 0.0f;
            return;
        }

        int previousByte = input.get();
        if (previousByte == EOF) {
            rate_ = 0.0f;
            return;
        }

        int repetitionCount = 1;
        originalSize += 1.0f;

        while (true) {
            const int currentByte = input.get();
            if (currentByte != EOF) {
                originalSize += 1.0f;
            }

            if (currentByte == previousByte && currentByte != EOF && repetitionCount < 255) {
                repetitionCount++;
                continue;
            }

            if (repetitionCount > threshold_) {
                output.put(static_cast<char>(repetitionCode_));
                output.put(static_cast<char>(repetitionCount));
                output.put(static_cast<char>(previousByte));
                compressedSize += 3.0f;
            } else {
                for (int i = 0; i < repetitionCount; i++) {
                    output.put(static_cast<char>(previousByte));
                    compressedSize += 1.0f;
                }
            }

            if (currentByte == EOF) {
                break;
            }

            previousByte = currentByte;
            repetitionCount = 1;
        }

        rate_ = compressedSize > 0.0f ? (originalSize / compressedSize) * 100.0f : 0.0f;
    }

    void Compressor::decompress(const std::string& inputfile,
            const std::string& outputfile) {
        std::ifstream input(inputfile, std::ios::binary);
        std::ofstream output(outputfile, std::ios::binary);

        if (!input.is_open() || !output.is_open()) {
            return;
        }

        int currentByte;
        while ((currentByte = input.get()) != EOF) {
            if (currentByte == repetitionCode_) {
                const int repetitionCount = input.get();
                const int byteToRepeat = input.get();
                if (repetitionCount == EOF || byteToRepeat == EOF) {
                    break;
                }
                for (int i = 0; i < repetitionCount; i++) {
                    output.put(static_cast<char>(byteToRepeat));
                }
            } else {
                output.put(static_cast<char>(currentByte));
            }
        }
    }

    std::ostream &operator<<(std::ostream &os, Compressor &compressor) {
        os << "Valeurs des attributs de l'objet - Classe Compressor" << std::endl;
        os << "seuil : " << compressor.threshold_ << std::endl;
        os << "code de répétition  : " << compressor.repetitionCode_ << std::endl;
        os << "taux de compression : " << compressor.rate_ << " %" << std::endl;
        os << std::endl;
        return os;
    }

    std::istream &operator>>(std::istream &is, Compressor &compressor) {
        std::cout << "Valeurs des attributs de l'objet - Classe Compressor" << std::endl;
        std::cout << "\nEntrez la valeur du seuil : " << std::endl;
        is >> compressor.threshold_;
        std::cout << "\nEntrez la valeur du code de répétition : " << std::endl;
        is >> compressor.repetitionCode_;
        return is;
    }

}
