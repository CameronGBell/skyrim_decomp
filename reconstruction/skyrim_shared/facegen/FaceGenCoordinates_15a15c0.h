// Source exposure: mixed (the pinned image listing; sibling decompilation code, momusdigital/f4_decomp@ac7151ed; FaceGenCoordinateFile_15a1240.h, FaceGenDetail_15a36f0.h, FreeFunction_15a1470.h and unmapped/support/Obj43e230.cpp, labelled there).
// Code origin: the bodies named under Adapted bodies follow the sibling decompilation and the merged unit Obj43e230; offsets, callees and the order of the reads are checked against the listing.
// SPDX-License-Identifier: CC0-1.0
// egmKey, egtKey: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FaceGenCoordinates: GUESS(low); declared here with its members, FaceGenCoordinateFile_15a1240.h only names the class
// coefficients, details, image, a_coordinates: GUESS(low)
// Function15a15c0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body, from the file that holds the same function; declared in the included FaceGenCoordinateFile_15a1240.h
// FaceGenDetail, scale, inverseLength: from FaceGenDetail_15a36f0.h, labelled there
// FR2MatrixVTC, FR2MatrixVTC::At, m_data, numRows, numCols: from FR2MatrixVTC_15a4970.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14292f560.cpp holds the same function; src/f4global/f4g_14292fa90.cpp holds a second reader with the accessor that Element follows (CC0-1.0)
// ResizeMatrix, Element: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there the members resize and operator() of FR2MatrixVTC
// Adapted bodies: Function15a15c0, ResizeMatrix, Element from these two files; SumOfSquares from Obj43e230::SumOfSquares in unmapped/support/Obj43e230.cpp, labelled there (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FaceGenCoordinateFile_15a1240.h"
#include "FaceGenDetail_15a36f0.h"
#include "FreeFunction_15a1470.h"

// What a file of coordinates holds: two keys, two by two sets of coefficients, the details, and an image.
// guess: the first index is shape or texture, the second symmetric or asymmetric.
class FaceGenCoordinates
{
public:
    std::uint32_t egmKey;                    // 00
    std::uint32_t egtKey;                    // 04
    FR2MatrixVTC<float> coefficients[2][2];  // 08
    std::vector<FaceGenDetail> details;      // 88
    std::vector<unsigned char> image;        // A0
};
static_assert(sizeof(FaceGenCoordinates) == 0xB8, "FaceGenCoordinates size");

