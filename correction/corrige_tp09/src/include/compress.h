/*
 * compress.h
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#ifndef __COMPRESS_H
#define __COMPRESS_H

#include <iostream>
#include <fstream>
#include <string>

namespace compression {

/**
 * A (de)compressor class that uses the run-length encoding algorithm.
 */
    class Compressor {
    private:
        /** The threshold value used to activate compression. */
        int threshold_;

        /** The repetition code used to replace bytes in the file. */
        int repetitionCode_;

        /** The compression rate. */
        float rate_;

    public:
        /**
         * Creates a new compressor with the given threshold and repetition
         * code.
         * @param threshold
         * @param repetitionCode
         */
        Compressor(int threshold, int repetitionCode)
            : threshold_(threshold), repetitionCode_(repetitionCode), rate_(0.0f) {}

        // accessor member functions.
        int getThreshold() const { return threshold_; }

        int getRepetitionCode() const { return repetitionCode_; }

        float getRate() const { return rate_; }

        void setThreshold(const int threshold) { threshold_ = threshold; }

        void setRepetitionCode(const int repetitionCode) {
            repetitionCode_ = repetitionCode;
        }

        /**
         * Compresses the given input file using the run-length encoding
         * algorithm and saves the compressed data in the output file.
         * @param inputfile
         * @param outputfile
         */
        void compress(const std::string& inputfile,
                      const std::string& outputfile);

        /**
         * Decompresses the given input file using the run-length encoding
         * algorithm and saves the uncompressed data in the output file.
         * @param inputfile
         * @param outputfile
         */
        void decompress(const std::string& inputfile,
                        const std::string& outputfile);

        /** Destructs the compressor. */
        ~Compressor() = default;

        friend std::ostream &operator<<(std::ostream& os, Compressor& compressor);

        friend std::istream &operator>>(std::istream& is, Compressor& compressor);

};

}
#endif
