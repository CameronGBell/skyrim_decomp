// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkQuadOrientationController_10ca620: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view of the class bhkQuadOrientationController, for which the merged declaration has no ground points
// CharacterController10ca620: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view of the class bhkCharacterController
// radius, height: CRASHLOGGER_PDB(59818@2026.10.24)
// Vector10ca620, quad, GetZ, UpdateTilt, FindGroundPoint, points, groundHeights, unk000, kNumPoints, kUnsetHeight, kDegToRad, g_maxTiltDegrees20d1984, a_controller, a_firstPoint, a_secondPoint, a_current, a_rate, a_index, a_point, firstHeight, secondHeight, groundPoint, rise, run, tilt, maxTilt, minTilt, angle, difference: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Four floats in one register: x, y, z, w.
struct Vector10ca620
{
    float GetZ() const
    {
        // The vector is held as one four-float value, so its z is moved to the first place to be read.
        return _mm_cvtss_f32(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2)));
    }

    __m128 quad;  // 00
};

// The part of the character controller that gives the size of its capsule.
struct CharacterController10ca620
{
    std::uint8_t unk000[0x290];  // 000
    float        radius;         // 290
    float        height;         // 294
};
static_assert(offsetof(CharacterController10ca620, radius) == 0x290, "radius offset");
static_assert(offsetof(CharacterController10ca620, height) == 0x294, "height offset");

extern float g_maxTiltDegrees20d1984;  // data at 0x20d1984, 47 degrees in the image

class bhkQuadOrientationController_10ca620
{
public:
    static constexpr std::int32_t kNumPoints = 4;

    virtual ~bhkQuadOrientationController_10ca620();  // 00, declared only

    // compared: 0x10ca620
    float UpdateTilt(CharacterController10ca620* a_controller, std::int32_t a_firstPoint, std::int32_t a_secondPoint, float a_current, float a_rate);

    // callee at 0x10ca760, declared only
    void FindGroundPoint(CharacterController10ca620* a_controller, std::int32_t a_index, Vector10ca620* a_point);

    Vector10ca620 points[kNumPoints];         // 10
    float         groundHeights[kNumPoints];  // 50
};
static_assert(sizeof(bhkQuadOrientationController_10ca620) == 0x60, "bhkQuadOrientationController_10ca620 size");
