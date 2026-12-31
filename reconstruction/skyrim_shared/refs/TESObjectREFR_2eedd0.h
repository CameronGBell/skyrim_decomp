// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// NiMatrix3, SetEulerAngles: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class NiMatrix3
{
public:
    float entry[3][3];
    void SetEulerAngles(float a_x, float a_y, float a_z);
};

class TESObjectREFR
{
public:
    std::uint8_t padding000[0x1A];
    std::uint8_t formType;   // 1a
    std::uint8_t padding01B[0x2D];
    NiPoint3 rotation;       // 48

    NiMatrix3* GetRotationMatrix(NiMatrix3& out);
};

