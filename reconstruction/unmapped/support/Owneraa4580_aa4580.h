// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owneraa4580, Owneraa4580::Functionaa4580: GUESS(low); a free function kept as a static member of the placeholder class
// Matrixaa4580, Rowaa4580: GUESS(low) STANDIN; only what the code uses is declared (four rows of four floats)
// g_Maskaa4580, g_Constaa4580: GUESS(low); two vectors of floats in the image (a lane mask, and a vector that supplies the last lane of the last row); not yet defined in this repository
// dst, last, quad, row0, row1, row2, row3, src: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

// One row of four floats, 16-byte aligned.
struct alignas(16) Rowaa4580
{
    float quad[4];  // 00
};

// Four rows; a 4x4 matrix as the code reads and writes it.
struct Matrixaa4580
{
    Rowaa4580 row0;  // 00
    Rowaa4580 row1;  // 10
    Rowaa4580 row2;  // 20
    Rowaa4580 row3;  // 30
};

// Lane mask applied to each of the first three rows.
extern const __m128 g_Maskaa4580;
// Vector whose last lane becomes the last lane of the last row.
extern const __m128 g_Constaa4580;

// Placeholder owner; the function below has no object, so it is a static member.
class Owneraa4580
{
public:
    // Copies a matrix: the first three rows are ANDed with a lane mask, the last row keeps its first three lanes and takes its last lane from a constant.
    static void Functionaa4580(const Matrixaa4580* src, Matrixaa4580* dst);
};
