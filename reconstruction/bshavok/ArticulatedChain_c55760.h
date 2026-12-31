// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SpatialVec_c55760, SpatialMat_c55760, upper, lower, BodyEntry_c55760, MultiplySpatial_c55760, ArticulatedChain_c55760: GUESS(low)
// AngularLimit_c55840, matC, unk240, limits, solution: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct alignas(16) SpatialVec_c55760
{
    __m128 linear;  // 00
    __m128 angular; // 10
};

struct alignas(16) SpatialMat_c55760
{
    __m128 upper[6]; // 00
    __m128 lower[6]; // 60
};

struct alignas(16) BodyEntry_c55760
{
    SpatialMat_c55760 matA;        // 000
    SpatialMat_c55760 matB;        // 0C0
    SpatialMat_c55760 matC;        // 180
    std::uint8_t      unk240[0x180]; // 240
};

void MultiplySpatial_c55760(SpatialVec_c55760* a_out, const SpatialMat_c55760* a_mat, const SpatialVec_c55760* a_in);

struct AngularLimit_c55840;

class ArticulatedChain_c55760
{
public:
    void ForwardSolve(SpatialVec_c55760* a_out) const;

    std::uint8_t       unk00[0x08]; // 00
    std::int32_t       count;       // 08
    std::uint8_t       unk0C[0x2C]; // 0C
    BodyEntry_c55760*  bodies;      // 38
    AngularLimit_c55840* limits;    // 40
    SpatialVec_c55760* solution;    // 48
    SpatialVec_c55760* rhs;         // 50
};
