// Source exposure: mixed (the pinned image listing; through skyrim_shared/facegen/FR2MatrixVTC_15a4970.h, skyrim_shared/facegen/FutBinaryFileC_15a0260.h, the sources they name).
// Code origin: Function15a1240 and Function15a19e0 are original reconstructions from the pinned image listing; Function15a1310 is adapted from Function15a19e0 and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FaceGenCoordinates: STANDIN GUESS(low); the class that 0x15a15c0 fills from a file
// Function15a1240, Function15a19e0, Function15a15c0, kCoordinateMark, a_path, a_file, a_coordinates: GUESS(low)
// Function15a1310, Function15a42f0, a_egmKey, a_egtKey, a_first, a_second, a_third, a_fourth, a_fifth, a_sixth, file, fifth, sixth: GUESS(low)
// FR2MatrixVTC: from FR2MatrixVTC_15a4970.h, labelled there
// FutBinaryFileC, CheckSignature, OpenForReading: from skyrim_shared/facegen/FutBinaryFileC_15a0260.h, labelled there
// FaceGenCoordinateFile, opened: GUESS(low)
// Owner: none established; the three functions use FutBinaryFileC and no object of their own.
#pragma once

#include <cstdint>

#include "FR2MatrixVTC_15a4970.h"
#include "FutBinaryFileC_15a0260.h"

class FaceGenCoordinates;

// The format mark of the files: eight characters and the terminator.
extern const char kCoordinateMark[9];

// Fills the object from an open file.
bool Function15a15c0(FutBinaryFileC& a_file, FaceGenCoordinates& a_coordinates);  // callee at 0x15a15c0

// guess: reads two keys, two further numbers and four coefficient matrices from an open file.
bool Function15a42f0(FutBinaryFileC& a_file, std::uint32_t& a_egmKey, std::uint32_t& a_egtKey, std::uint32_t& a_fifth,
                     std::uint32_t& a_sixth, FR2MatrixVTC<float>& a_first, FR2MatrixVTC<float>& a_second,
                     FR2MatrixVTC<float>& a_third, FR2MatrixVTC<float>& a_fourth);  // callee at 0x15a42f0

bool Function15a1310(const std::string& a_path, std::uint32_t& a_egmKey, std::uint32_t& a_egtKey,
                     FR2MatrixVTC<float>& a_first, FR2MatrixVTC<float>& a_second, FR2MatrixVTC<float>& a_third,
                     FR2MatrixVTC<float>& a_fourth);                                 // compared: 0x15a1310
bool Function15a1240(const std::string& a_path);                                      // compared: 0x15a1240
bool Function15a19e0(const std::string& a_path, FaceGenCoordinates& a_coordinates);  // compared: 0x15a19e0

// Nothing uses this type. It is here because a header in this repository has to declare the class its file is
// named after, and the compared functions are free functions.
struct FaceGenCoordinateFile
{
};
