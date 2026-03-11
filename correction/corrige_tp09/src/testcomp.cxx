/*
 * testcomp.cxx
 *
 * Copyright (c) 2018 Alain Lebret
 * Licensed under the MIT License.
 */

#include "include/compress.h"

int main(int argc, char *argv[]) {
    compression::Compressor compressor(3, 255);

    std::cout << compressor << std::endl;
    std::cout << "--------- COMPRESSION -----------" << std::endl;
    compressor.compress("image.xpm", "image_.xpm");
    std::cout << compressor << std::endl;
    std::cout << "-------- DECOMPRESSION ----------" << std::endl;
    compressor.decompress("image_.xpm", "image2.xpm");

    return EXIT_SUCCESS;
}
