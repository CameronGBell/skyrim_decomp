// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xaa4580 (unmapped/support/Owneraa4580_aa4580): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Owneraa45d0, Owneraa45d0::Functionaa45d0: GUESS(low); a free function kept as a static member of the placeholder class
// Matrixaa45d0, Rowaa45d0: GUESS(low) STANDIN; only what the code uses is declared (four rows of four floats)
// g_Maskaa45d0, g_Constaa45d0: GUESS(low); two vectors of floats in the image (a lane mask, and a vector that supplies the last lane of the last row); not yet defined in this repository
// dst, last, quad, row0, row1, row2, row3, src: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

// One row of four floats, 16-byte aligned.
struct alignas(16) Rowaa45d0
{
    float quad[4];  // 00
};

// Four rows; a 4x4 matrix as the code reads and writes it.
struct Matrixaa45d0
{
    Rowaa45d0 row0;  // 00
    Rowaa45d0 row1;  // 10
    Rowaa45d0 row2;  // 20
    Rowaa45d0 row3;  // 30
};

// Lane mask applied to each of the first three rows.
extern const __m128 g_Maskaa45d0;
// Vector whose last lane becomes the last lane of the last row.
extern const __m128 g_Constaa45d0;

// Placeholder owner; the function below has no object, so it is a static member.
class Owneraa45d0
{
public:
    // Copies a matrix: the first three rows are ANDed with a lane mask, the last row keeps its first three lanes and takes its last lane from a constant.
    static void Functionaa45d0(Matrixaa45d0* dst, const Matrixaa45d0* src);
};
