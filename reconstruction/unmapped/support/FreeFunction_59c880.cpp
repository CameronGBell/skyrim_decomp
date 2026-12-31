// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x59c880 FreeFunction_59c880
// CI hash: 0x59c880 ?FreeFunction_59c880@@YAPEAEPEAEPEBE1HH@Z
// Adapted bodies: none
#include "FreeFunction_59c880.h"

// Widens one row of bytes: every byte is written a_scale times. The second row is not used.
std::uint8_t* FreeFunction_59c880(std::uint8_t* a_out, const std::uint8_t* a_row, const std::uint8_t* a_otherRow, int a_width, int a_scale)
{
    (void)a_otherRow;
    for (int i = 0; i < a_width; ++i) {
        for (int j = 0; j < a_scale; ++j) {
            a_out[i * a_scale + j] = a_row[i];
        }
    }
    return a_out;
}
